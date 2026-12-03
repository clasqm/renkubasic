/*
    RenkuBASIC --- Haiku graphic window backend.

    yabasic 2.92.1 drew its graphic window through Xlib (and GDI on Windows).
    RenkuBASIC has neither: this file implements the same canvas on a
    BWindow showing a BBitmap, with TrueType/OpenType text from the Haiku font
    manager.

    Design notes
    ------------
    * One BApplication for the whole process (BUILDING.md decision D6). The
      interpreter owns the main thread for the whole program, so the
      application is both constructed and run on a helper thread. It has to be
      the same thread: a BLooper is left locked by the thread that constructs
      it, and BLooper::Loop() asserts that lock before entering the loop. Every
      window operation from the interpreter takes the window lock.
    * All drawing goes into an offscreen B_RGB32 BBitmap. The window's view only
      blits that bitmap, so getbit$ and screenshots read a stable canvas and
      redraws on expose need no primitive replay. The pixel buffer is also what
      putbit writes into, which keeps those two commands symmetric.
    * The window thread never touches the canvas. A flush copies the canvas into
      a second bitmap with no child view (g_frame) and invalidates the view;
      the view blits that copy. A bitmap with a child view has a looper, and
      letting the interpreter draw and the window thread blit the same one made
      both threads share a lock that has no timeout — see round 6 in
      docs/phase2.md.
    * Text is a BFont. A font specification is "Family, Style, Size"; the parts
      are optional and a missing family falls back to be_plain_font. Bitmap
      fonts are not used anywhere, as Haiku has none.
*/

#include <Application.h>
#include <Bitmap.h>
#include <BitmapStream.h>
#include <File.h>
#include <Font.h>
#include <InterfaceDefs.h>
#include <Message.h>
#include <Polygon.h>
#include <PrintJob.h>
#include <Screen.h>
#include <TranslatorRoster.h>
#include <View.h>
#include <Window.h>

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>

#include <string>
#include <vector>

#include "rk_gui.h"

namespace {

BBitmap *g_canvas = NULL;
BBitmap *g_frame = NULL;
BView *g_canvas_view = NULL;
BView *g_display = NULL;
BWindow *g_window = NULL;
BApplication *g_app = NULL;
sem_id g_app_ready = -1;
bool g_app_spawned = false;
BFont g_font;
rgb_color g_fore = {0, 0, 0, 255};
/* The window's first background is Haiku's panel colour, not yabasic's white:
   a graphic window should look like a Haiku window until the program calls
   `backcolor`. g_back_custom records whether the program has chosen one. */
rgb_color g_back = {255, 255, 255, 255};
bool g_back_custom = false;
int g_width = 0;
int g_height = 0;
char g_error[512] = "";

/* Keys collected by the window thread, read by inkey$ on the interpreter
   thread. Small and lock-free on purpose: a missed key during a redraw is
   better than a deadlock between the two threads. */
const int kKeyQueue = 64;
char g_keys[kKeyQueue][16];
int g_key_write = 0;
int g_key_read = 0;

int g_mouse_x = 0;
int g_mouse_y = 0;
int g_mouse_buttons = 0;

void set_error(const char *text) {
  snprintf(g_error, sizeof(g_error), "%s", text ? text : "");
}

/* RK_GUI_TRACE=1 writes every step that can block to stderr. The test runner
   sets it for its capability probes, so a probe that stops in the backend says
   which call it stopped in instead of leaving an empty log behind. */
int g_trace = -1;

void trace(const char *step) {
  if (g_trace < 0) {
    const char *env = getenv("RK_GUI_TRACE");
    g_trace = (env && *env && strcmp(env, "0") != 0) ? 1 : 0;
  }
  if (g_trace) {
    fprintf(stderr, "rk_gui: %s\n", step);
    fflush(stderr);
  }
}

bool queue_key(const char *name) {
  int next = (g_key_write + 1) % kKeyQueue;
  if (next == g_key_read) {
    return false; /* full: drop the oldest behaviour would be worse */
  }
  snprintf(g_keys[g_key_write], sizeof(g_keys[0]), "%s", name);
  g_key_write = next;
  return true;
}

void push_special_key(uint32 key) {
  switch (key) {
  case B_UP_ARROW:
    queue_key("up");
    break;
  case B_DOWN_ARROW:
    queue_key("down");
    break;
  case B_LEFT_ARROW:
    queue_key("left");
    break;
  case B_RIGHT_ARROW:
    queue_key("right");
    break;
  case B_DELETE:
    queue_key("del");
    break;
  case B_INSERT:
    queue_key("ins");
    break;
  case B_HOME:
    queue_key("home");
    break;
  case B_END:
    queue_key("end");
    break;
  default:
    break;
  }
}

class RkDisplayView : public BView {
public:
  RkDisplayView(BRect frame)
      : BView(frame, "renku-display", B_FOLLOW_ALL, B_WILL_DRAW) {}

  void Draw(BRect update) {
    trace("display: draw");
    SetHighColor(g_back);
    FillRect(update);
    if (!g_frame) {
      trace("display: nothing to blit");
      return;
    }
    /* g_frame is the snapshot rk_gui_flush() took of the canvas, and it has no
       child view, so it has no looper: blitting it needs no lock and can never
       wait for the interpreter thread. */
    DrawBitmap(g_frame, BPoint(0, 0));
    trace("display: draw done");
  }
};

class RkWindow : public BWindow {
public:
  RkWindow(BRect frame, const char *title)
      : BWindow(frame, title, B_TITLED_WINDOW,
                B_NOT_ZOOMABLE | B_NOT_RESIZABLE) {}

  /* The canvas belongs to the program, which closes it with `close window`.
     Refusing a stray click on the close box keeps the pointers in this file
     valid: there is no safe way yet to tell the interpreter thread that the
     window went away. yabcompat will need a real shutdown path. */
  bool QuitRequested() { return false; }

  void MessageReceived(BMessage *message) {
    switch (message->what) {
    case B_KEY_DOWN: {
      int32 raw = 0;
      if (message->FindInt32("key", &raw) == B_OK) {
        push_special_key((uint32)raw);
      }
      const char *bytes = NULL;
      if (message->FindString("bytes", &bytes) == B_OK && bytes && bytes[0]) {
        /* The interpreter is byte oriented; take the first byte of the UTF-8
           sequence, which is what yabasic's inkey$ always did. */
        char one[2];
        one[0] = bytes[0];
        one[1] = '\0';
        queue_key(one);
      }
      break;
    }
    case B_MOUSE_MOVED:
    case B_MOUSE_DOWN:
    case B_MOUSE_UP: {
      BPoint where;
      if (message->FindPoint("where", &where) == B_OK) {
        g_mouse_x = (int)where.x;
        g_mouse_y = (int)where.y;
      }
      int32 buttons = 0;
      if (message->FindInt32("buttons", &buttons) == B_OK) {
        g_mouse_buttons = (int)buttons;
      }
      break;
    }
    default:
      BWindow::MessageReceived(message);
      break;
    }
  }

};

int32 gui_thread(void *data) {
  (void)data;
  /* The application is built here, on the thread that runs its message loop.
     BLooper's constructor locks the new looper and leaves it locked by the
     calling thread; BLooper::Run() -> Loop() asserts that lock. Constructing
     the application on the interpreter thread and only calling Run() here made
     that assertion fail: debugger() suspended this thread, so the application
     loop never started and nobody ever read the application's port. Windows
     still appeared (each has its own thread), which is why the failure looked
     like a random hang instead of an error. */
  BApplication *app = new BApplication("application/x-vnd.RenkuBASIC");
  if (app->InitCheck() == B_OK) {
    g_app = app;
  } else {
    /* A failed application object is left alone on purpose: the process is
       about to report that it cannot open a window anyway. */
    set_error("the application could not be registered with app_server");
  }
  if (g_app_ready >= 0) {
    release_sem(g_app_ready);
  }
  if (g_app) {
    trace("application loop starting");
    app->Run();
  }
  return 0;
}

bool ensure_app(void) {
  if (g_app) {
    return true;
  }
  if (g_app_spawned) {
    if (!g_error[0]) {
      set_error("the application is not running");
    }
    return false;
  }
  g_app_spawned = true;
  g_app_ready = create_sem(0, "RenkuBASIC GUI ready");
  if (g_app_ready < 0) {
    set_error("could not create the GUI start semaphore");
    return false;
  }
  thread_id thread = spawn_thread(gui_thread, "RenkuBASIC GUI", B_NORMAL_PRIORITY,
                                  NULL);
  if (thread < 0) {
    set_error("could not start the GUI thread");
    return false;
  }
  resume_thread(thread);
  /* Wait for the application object, but never forever: a headless or wedged
     app_server has to produce an error, not a hung program (and a hung test). */
  if (acquire_sem_etc(g_app_ready, 1, B_RELATIVE_TIMEOUT, 10000000) != B_OK) {
    set_error("could not start the application (is app_server reachable?)");
    return false;
  }
  if (!g_app) {
    if (!g_error[0]) {
      set_error("the application could not be started");
    }
    return false;
  }
  trace("application ready");
  return true;
}

void trim(char *text) {
  char *start = text;
  while (*start == ' ' || *start == '\t') {
    start++;
  }
  if (start != text) {
    memmove(text, start, strlen(start) + 1);
  }
  size_t len = strlen(text);
  while (len > 0 &&
         (text[len - 1] == ' ' || text[len - 1] == '\t' ||
          text[len - 1] == '\r' || text[len - 1] == '\n')) {
    text[--len] = '\0';
  }
}

/* Copy the canvas into the frame the window blits. Only the interpreter thread
   writes the canvas, and it calls this while it holds the window lock, so the
   snapshot can never be half written. The window thread then blits a bitmap
   with no child view, which means it takes no lock at all: the canvas's looper
   belongs to a window that is never run, and having two threads contend for it
   (the interpreter drawing, the window thread blitting) is the only place in
   this backend where a thread could wait without a timeout. */
void sync_frame(void) {
  if (!g_canvas || !g_frame || g_width < 1 || g_height < 1) {
    return;
  }
  /* The canvas is a bitmap with a child view, so its drawing happens in
     app_server: without this the bits below are whatever was there before the
     last drawing call, which is all zeroes on a fresh canvas. That is what
     made a first window black with no text or lines in it. */
  g_canvas->Lock();
  if (g_canvas_view) {
    g_canvas_view->Sync();
  }
  const uint8 *src = (const uint8 *)g_canvas->Bits();
  uint8 *dst = (uint8 *)g_frame->Bits();
  if (!src || !dst) {
    g_canvas->Unlock();
    return;
  }
  int32 src_row = g_canvas->BytesPerRow();
  int32 dst_row = g_frame->BytesPerRow();
  size_t row_bytes = (size_t)g_width * 4;
  if (row_bytes > (size_t)src_row) {
    row_bytes = (size_t)src_row;
  }
  if (row_bytes > (size_t)dst_row) {
    row_bytes = (size_t)dst_row;
  }
  for (int y = 0; y < g_height; y++) {
    memcpy(dst + (size_t)y * dst_row, src + (size_t)y * src_row, row_bytes);
  }
  g_canvas->Unlock();
}

/* ---------------- printing to the Haiku print server ---------------- */

/* Haiku's print kit spools BPictures recorded from a BView, not PostScript, so
   the print-server path keeps the drawing of each page as a small list of
   operations and replays it into a view when the job is committed. The file
   form of `open printer` still writes the PostScript document. */
struct RkPrintOp {
  enum Kind { DOT, LINE, RECT, ELLIPSE, TRIANGLE, TEXT };
  Kind kind;
  double a, b, c, d, e, f;
  bool fill;
  bool clear;
  int font_height;
  rgb_color colour;
  std::string text;
};

std::vector<std::vector<RkPrintOp> > g_print_pages;
int g_print_width = 0;
int g_print_height = 0;
bool g_print_active = false;
rgb_color g_print_colour = {0, 0, 0, 255};

void print_add_op(RkPrintOp op) {
  if (!g_print_active || g_print_pages.empty()) {
    return;
  }
  op.colour = g_print_colour;
  g_print_pages.back().push_back(op);
}

/* One page of a print job, replayed at the printable area's size. Draw() runs
   while BPrintJob records a picture, so it must not touch the screen canvas. */
class RkPrintView : public BView {
public:
  RkPrintView(BRect frame, int page_width, int page_height)
      : BView(frame, "renku-print-page", B_FOLLOW_NONE, B_WILL_DRAW),
        fPage(-1), fPageWidth(page_width), fPageHeight(page_height) {
    SetViewColor(255, 255, 255);
  }

  void SetPage(int page) { fPage = page; }

  void Draw(BRect update) {
    (void)update;
    if (fPage < 0 || fPage >= (int)g_print_pages.size()) {
      return;
    }
    BRect bounds = Bounds();
    float sx = fPageWidth > 0 ? bounds.Width() / (float)fPageWidth : 1.0f;
    float sy = fPageHeight > 0 ? bounds.Height() / (float)fPageHeight : 1.0f;
    float scale = sx < sy ? sx : sy;
    if (scale <= 0.0f) {
      scale = 1.0f;
    }
    rgb_color white = {255, 255, 255, 255};
    const std::vector<RkPrintOp> &ops = g_print_pages[(size_t)fPage];
    for (size_t i = 0; i < ops.size(); i++) {
      const RkPrintOp &op = ops[i];
      SetHighColor(op.clear ? white : op.colour);
      switch (op.kind) {
      case RkPrintOp::DOT:
        FillRect(BRect((float)(op.a * scale), (float)(op.b * scale),
                       (float)((op.a + 1.0) * scale),
                       (float)((op.b + 1.0) * scale)));
        break;
      case RkPrintOp::LINE:
        SetPenSize(1.0f);
        StrokeLine(BPoint((float)(op.a * scale), (float)(op.b * scale)),
                   BPoint((float)(op.c * scale), (float)(op.d * scale)));
        break;
      case RkPrintOp::RECT: {
        BRect rect((float)(op.a * scale), (float)(op.b * scale),
                   (float)(op.c * scale), (float)(op.d * scale));
        if (op.fill) {
          FillRect(rect);
        } else {
          SetPenSize(1.0f);
          StrokeRect(rect);
        }
        break;
      }
      case RkPrintOp::ELLIPSE:
        if (op.fill) {
          FillEllipse(BPoint((float)(op.a * scale), (float)(op.b * scale)),
                      (float)(op.c * scale), (float)(op.c * scale));
        } else {
          SetPenSize(1.0f);
          StrokeEllipse(BPoint((float)(op.a * scale), (float)(op.b * scale)),
                        (float)(op.c * scale), (float)(op.c * scale));
        }
        break;
      case RkPrintOp::TRIANGLE: {
        BPoint points[3] = {BPoint((float)(op.a * scale), (float)(op.b * scale)),
                            BPoint((float)(op.c * scale), (float)(op.d * scale)),
                            BPoint((float)(op.e * scale), (float)(op.f * scale))};
        BPolygon polygon(points, 3);
        if (op.fill) {
          FillPolygon(&polygon);
        } else {
          SetPenSize(1.0f);
          StrokePolygon(&polygon);
        }
        break;
      }
      case RkPrintOp::TEXT: {
        BFont font(be_plain_font);
        float size = (float)(op.font_height > 0 ? op.font_height : 10) * scale;
        if (size < 1.0f) {
          size = 1.0f;
        }
        font.SetSize(size);
        SetFont(&font, B_FONT_SIZE);
        DrawString(op.text.c_str(),
                   BPoint((float)(op.a * scale), (float)(op.b * scale)));
        break;
      }
      }
    }
  }

private:
  int fPage;
  int fPageWidth;
  int fPageHeight;
};

/* A window that is never shown: BPrintJob::DrawView needs a view attached to a
   window, and it records the view without asking the window to display it. */
class RkPrintWindow : public BWindow {
public:
  RkPrintWindow(float width, float height)
      : BWindow(BRect(0, 0, width, height), "renku-print", B_UNTYPED_WINDOW,
                B_NOT_RESIZABLE | B_NOT_ZOOMABLE) {}
};

int print_server_begin(int page_width, int page_height) {
  set_error("");
  g_print_pages.clear();
  g_print_pages.push_back(std::vector<RkPrintOp>());
  g_print_width = page_width > 0 ? page_width : 1;
  g_print_height = page_height > 0 ? page_height : 1;
  g_print_colour.red = 0;
  g_print_colour.green = 0;
  g_print_colour.blue = 0;
  g_print_colour.alpha = 255;
  g_print_active = true;
  return 1;
}

void print_server_colour(int r, int g, int b) {
  g_print_colour.red = (uint8)r;
  g_print_colour.green = (uint8)g;
  g_print_colour.blue = (uint8)b;
  g_print_colour.alpha = 255;
}

void print_server_page(void) {
  if (g_print_active && !g_print_pages.empty()) {
    g_print_pages.push_back(std::vector<RkPrintOp>());
  }
}

void print_server_cancel(void) {
  g_print_active = false;
  g_print_pages.clear();
}

int print_server_commit(void) {
  if (!g_print_active) {
    set_error("printing: no print job is open");
    return 0;
  }
  g_print_active = false;
  if (!ensure_app()) {
    g_print_pages.clear();
    return 0;
  }

  BPrintJob job("RenkuBASIC");
  if (job.ConfigJob() != B_OK) {
    g_print_pages.clear();
    set_error("printing: no print job was set up; the print server may not be "
              "running, or the job setup was cancelled");
    return 0;
  }

  BRect printable = job.PrintableRect();
  if (printable.Width() < 1.0f || printable.Height() < 1.0f) {
    g_print_pages.clear();
    set_error("printing: the printer reports no printable area");
    return 0;
  }

  RkPrintWindow *window =
      new RkPrintWindow(printable.Width(), printable.Height());
  RkPrintView *view = new RkPrintView(printable, g_print_width, g_print_height);
  window->Lock();
  window->AddChild(view);
  window->Unlock();

  job.BeginJob();
  bool ok = job.CanContinue();
  if (ok) {
    for (size_t i = 0; i < g_print_pages.size(); i++) {
      if (!job.CanContinue()) {
        ok = false;
        break;
      }
      window->Lock();
      view->SetPage((int)i);
      window->Unlock();
      job.DrawView(view, view->Bounds(), BPoint(0, 0));
      job.SpoolPage();
    }
  }
  if (ok) {
    job.CommitJob();
  } else {
    job.CancelJob();
  }

  window->Lock();
  window->Quit();
  g_print_pages.clear();
  if (!ok) {
    set_error("printing: the print server stopped the job");
    return 0;
  }
  return 1;
}

} // namespace

extern "C" {

int rk_print_job_begin(int page_width, int page_height) {
  return print_server_begin(page_width, page_height);
}

void rk_print_job_colour(int r, int g, int b) {
  print_server_colour(r, g, b);
}

void rk_print_job_dot(double x, double y, int clear) {
  RkPrintOp op;
  op.kind = RkPrintOp::DOT;
  op.a = x;
  op.b = y;
  op.c = op.d = op.e = op.f = 0.0;
  op.fill = false;
  op.clear = clear != 0;
  op.font_height = 0;
  print_add_op(op);
}

void rk_print_job_line(double x1, double y1, double x2, double y2, int clear) {
  RkPrintOp op;
  op.kind = RkPrintOp::LINE;
  op.a = x1;
  op.b = y1;
  op.c = x2;
  op.d = y2;
  op.e = op.f = 0.0;
  op.fill = false;
  op.clear = clear != 0;
  op.font_height = 0;
  print_add_op(op);
}

void rk_print_job_rect(double x1, double y1, double x2, double y2, int fill,
                       int clear) {
  RkPrintOp op;
  op.kind = RkPrintOp::RECT;
  op.a = x1;
  op.b = y1;
  op.c = x2;
  op.d = y2;
  op.e = op.f = 0.0;
  op.fill = fill != 0;
  op.clear = clear != 0;
  op.font_height = 0;
  print_add_op(op);
}

void rk_print_job_ellipse(double x, double y, double radius, int fill,
                          int clear) {
  RkPrintOp op;
  op.kind = RkPrintOp::ELLIPSE;
  op.a = x;
  op.b = y;
  op.c = radius;
  op.d = op.e = op.f = 0.0;
  op.fill = fill != 0;
  op.clear = clear != 0;
  op.font_height = 0;
  print_add_op(op);
}

void rk_print_job_triangle(double x1, double y1, double x2, double y2,
                           double x3, double y3, int fill, int clear) {
  RkPrintOp op;
  op.kind = RkPrintOp::TRIANGLE;
  op.a = x1;
  op.b = y1;
  op.c = x2;
  op.d = y2;
  op.e = x3;
  op.f = y3;
  op.fill = fill != 0;
  op.clear = clear != 0;
  op.font_height = 0;
  print_add_op(op);
}

void rk_print_job_text(double x, double y, int font_height,
                       const char *text) {
  RkPrintOp op;
  op.kind = RkPrintOp::TEXT;
  op.a = x;
  op.b = y;
  op.c = op.d = op.e = op.f = 0.0;
  op.fill = false;
  op.clear = false;
  op.font_height = font_height;
  op.text = text ? text : "";
  print_add_op(op);
}

void rk_print_job_page(void) { print_server_page(); }

int rk_print_job_commit(void) { return print_server_commit(); }

void rk_print_job_cancel(void) { print_server_cancel(); }

int rk_gui_available(void) { return 1; }

int rk_gui_ensure_app(void) { return ensure_app() ? 1 : 0; }

const char *rk_gui_last_error(void) { return g_error; }

int rk_gui_window_open(void) { return g_window != NULL; }

int rk_gui_open_window(int width, int height, const char *title) {
  if (g_window) {
    set_error("a window is already open");
    return 0;
  }
  if (width < 1 || height < 1) {
    set_error("window size must be at least 1x1");
    return 0;
  }
  set_error("");
  if (!ensure_app()) {
    return 0;
  }

  if (!g_back_custom) {
    g_back = ui_color(B_PANEL_BACKGROUND_COLOR);
    g_back.alpha = 255;
  }

  trace("open: creating canvas");
  BRect canvas_rect(0, 0, width - 1, height - 1);
  BBitmap *canvas = new BBitmap(canvas_rect, B_RGB32, true);
  if (!canvas || canvas->InitCheck() != B_OK) {
    delete canvas;
    set_error("could not create the drawing bitmap");
    return 0;
  }
  /* The frame the window blits. It accepts no views, so its pixels are read
     and written directly and it has no looper to lock. */
  BBitmap *frame_bitmap = new BBitmap(canvas_rect, B_RGB32, false);
  if (!frame_bitmap || frame_bitmap->InitCheck() != B_OK) {
    delete frame_bitmap;
    delete canvas;
    set_error("could not create the display bitmap");
    return 0;
  }
  BView *canvas_view =
      new BView(canvas_rect, "renku-canvas", B_FOLLOW_NONE, 0);
  canvas->Lock();
  canvas->AddChild(canvas_view);
  canvas_view->SetHighColor(g_back);
  canvas_view->FillRect(canvas_rect);
  canvas_view->SetDrawingMode(B_OP_COPY);
  canvas->Unlock();

  trace("open: creating window");
  BRect frame(60, 60, 60 + width - 1, 60 + height - 1);
  RkWindow *window = new RkWindow(frame, title ? title : "RenkuBASIC");
  RkDisplayView *display = new RkDisplayView(canvas_rect);
  window->AddChild(display);
  trace("open: showing window");
  window->Show();

  /* Wait until the looper really handles the window, so the first drawing is
     not lost. LockWithTimeout keeps a broken app_server from hanging us. */
  trace("open: waiting for the window lock");
  bool up = false;
  for (int i = 0; i < 200; i++) {
    if (window->LockWithTimeout(10000) == B_OK) {
      /* The frame above is the outer window frame, so the tab and border eat
         into the content area. Grow it until the view is exactly the size of
         the canvas, otherwise the right and bottom edges are clipped. */
      BRect inner = window->Bounds();
      float dw = (float)width - (inner.Width() + 1.0f);
      float dh = (float)height - (inner.Height() + 1.0f);
      if (dw != 0.0f || dh != 0.0f) {
        window->ResizeBy(dw, dh);
      }
      window->Unlock();
      up = true;
      break;
    }
    usleep(10000);
  }
  if (!up) {
    set_error("could not start the window (is app_server reachable?)");
    /* The window's looper is running but did not answer, and deleting a
       running BLooper is a debugger() call, so it is left to the process
       exit. The canvas can go: the display view reads g_frame, which is
       still NULL, and the canvas owns its own view. */
    delete frame_bitmap;
    delete canvas;
    return 0;
  }

  g_canvas = canvas;
  g_frame = frame_bitmap;
  g_canvas_view = canvas_view;
  g_display = display;
  g_window = window;
  g_width = width;
  g_height = height;
  g_font = *be_plain_font;
  g_font.SetSize(12.0f);
  g_canvas->Lock();
  g_canvas_view->SetFont(&g_font);
  g_canvas->Unlock();
  sync_frame();
  trace("open: done");
  return 1;
}

void rk_gui_close_window(void) {
  BBitmap *canvas = g_canvas;
  BBitmap *frame_bitmap = g_frame;
  BView *canvas_view = g_canvas_view;
  BWindow *window = g_window;

  g_canvas = NULL;
  g_frame = NULL;
  g_canvas_view = NULL;
  g_display = NULL;
  g_window = NULL;
  g_width = g_height = 0;

  if (window) {
    trace("close: locking window");
    if (window->LockWithTimeout(200000) == B_OK) {
      /* BWindow::Quit() requires the lock and releases it fully before it
         waits for the window thread, so holding it here is correct. */
      trace("close: quitting window");
      window->Quit();
      trace("close: window gone");
    } else {
      /* The window thread never gave the lock up. Destroying the canvas it may
         still be reading would be worse than leaking both, and the globals are
         already cleared, so nothing else can reach them. */
      set_error("the window did not respond to close window");
      trace("close: window lock timed out, leaving window and canvas alone");
      return;
    }
  }
  delete frame_bitmap;
  if (canvas) {
    canvas->Lock();
    if (canvas_view) {
      canvas->RemoveChild(canvas_view);
      delete canvas_view;
    }
    canvas->Unlock();
    delete canvas;
  }
}

void rk_gui_shutdown(void) {
  rk_gui_close_window();
  /* The application looper belongs to a helper thread; the process is about to
     exit, so it is not joined. Closing the window is what matters for the
     app_server. */
}

void rk_gui_clear(void) {
  if (!g_canvas || !g_canvas_view) {
    return;
  }
  trace("clear: locking canvas");
  g_canvas->Lock();
  trace("clear: canvas locked");
  g_canvas_view->SetHighColor(g_back);
  g_canvas_view->FillRect(g_canvas_view->Bounds());
  trace("clear: filled");
  g_canvas->Unlock();
  rk_gui_flush();
}

void rk_gui_flush(void) {
  if (!g_window || !g_display) {
    return;
  }
  trace("flush: locking window");
  if (g_window->LockWithTimeout(100000) == B_OK) {
    trace("flush: window locked");
    sync_frame();
    trace("flush: frame copied");
    /* BWindow has no Invalidate(); the view marks itself dirty and the window
       thread redraws it from the frame just copied. */
    g_display->Invalidate();
    g_window->Unlock();
    trace("flush: done");
  } else {
    trace("flush: window busy, skipped");
  }
}

void rk_gui_set_colour(int r, int g, int b) {
  g_fore.red = (uint8)r;
  g_fore.green = (uint8)g;
  g_fore.blue = (uint8)b;
  g_fore.alpha = 255;
}

void rk_gui_set_background(int r, int g, int b) {
  g_back.red = (uint8)r;
  g_back.green = (uint8)g;
  g_back.blue = (uint8)b;
  g_back.alpha = 255;
  g_back_custom = true;
}

void rk_gui_default_background(int *r, int *g, int *b) {
  /* ui_color() asks app_server for the panel colour, so the application has to
     be up first. The caller opens a window next, which would have done this
     anyway. */
  ensure_app();
  rgb_color panel = ui_color(B_PANEL_BACKGROUND_COLOR);
  if (r) {
    *r = panel.red;
  }
  if (g) {
    *g = panel.green;
  }
  if (b) {
    *b = panel.blue;
  }
}

void rk_gui_set_font(const char *spec) {
  char family[256] = "";
  char style[256] = "";
  float size = 12.0f;
  char buffer[256];

  snprintf(buffer, sizeof(buffer), "%s", spec ? spec : "");
  char *part = buffer;
  char *comma = strchr(part, ',');
  if (comma) {
    *comma = '\0';
  }
  snprintf(family, sizeof(family), "%s", part);
  trim(family);
  if (comma) {
    part = comma + 1;
    comma = strchr(part, ',');
    if (comma) {
      *comma = '\0';
    }
    snprintf(style, sizeof(style), "%s", part);
    trim(style);
    if (comma) {
      float parsed = (float)atof(comma + 1);
      if (parsed >= 1.0f && parsed <= 512.0f) {
        size = parsed;
      }
    }
  } else if (family[0]) {
    /* A single numeric field is a size, not a family. */
    char *end = NULL;
    double value = strtod(family, &end);
    if (end && *end == '\0' && value >= 1.0 && value <= 512.0) {
      size = (float)value;
      family[0] = '\0';
    }
  }

  /* Start from the current font, so a specification that only gives a size
     keeps the family. BFont has no SetFamily(); a NULL style asks app_server
     for the family's default style. */
  BFont font(g_font);
  if (family[0]) {
    status_t status = font.SetFamilyAndStyle(family, style[0] ? style : NULL);
    if (status != B_OK) {
      /* Unknown family or style: keep the previous font, but honour the size. */
      font = g_font;
      font.SetSize(size);
      g_font = font;
      if (g_canvas && g_canvas_view) {
        g_canvas->Lock();
        g_canvas_view->SetFont(&g_font);
        g_canvas->Unlock();
      }
      return;
    }
  }
  font.SetSize(size);
  g_font = font;
  if (g_canvas && g_canvas_view) {
    g_canvas->Lock();
    g_canvas_view->SetFont(&g_font);
    g_canvas->Unlock();
  }
}

int rk_gui_text_width(const char *text) {
  if (!g_canvas_view) {
    return 0;
  }
  int width = 0;
  g_canvas->Lock();
  width = (int)g_canvas_view->StringWidth(text ? text : "");
  g_canvas->Unlock();
  return width;
}

int rk_gui_text_height(void) {
  font_height height;
  g_font.GetHeight(&height);
  return (int)(height.ascent + height.descent + 0.5f);
}

void rk_gui_point(double x, double y) {
  if (!g_canvas) {
    return;
  }
  trace("point");
  g_canvas->Lock();
  g_canvas_view->SetHighColor(g_fore);
  /* A one-pixel rectangle: StrokeLine would draw two pixels, and yabasic's
     dot is a single pixel. */
  g_canvas_view->FillRect(BRect((float)x, (float)y, (float)x, (float)y));
  g_canvas->Unlock();
}

void rk_gui_line(double x1, double y1, double x2, double y2) {
  if (!g_canvas) {
    return;
  }
  trace("line");
  g_canvas->Lock();
  g_canvas_view->SetHighColor(g_fore);
  g_canvas_view->SetPenSize(1.0f);
  g_canvas_view->StrokeLine(BPoint((float)x1, (float)y1),
                            BPoint((float)x2, (float)y2));
  g_canvas->Unlock();
}

void rk_gui_rect(double x1, double y1, double x2, double y2, int fill) {
  if (!g_canvas) {
    return;
  }
  BRect rect((float)x1, (float)y1, (float)x2, (float)y2);
  trace(fill ? "fill rect" : "rect");
  g_canvas->Lock();
  g_canvas_view->SetHighColor(g_fore);
  if (fill) {
    g_canvas_view->FillRect(rect);
  } else {
    g_canvas_view->StrokeRect(rect);
  }
  g_canvas->Unlock();
}

void rk_gui_ellipse(double cx, double cy, double rx, double ry, int fill) {
  if (!g_canvas) {
    return;
  }
  BRect rect((float)(cx - rx), (float)(cy - ry), (float)(cx + rx),
             (float)(cy + ry));
  trace(fill ? "fill ellipse" : "ellipse");
  g_canvas->Lock();
  g_canvas_view->SetHighColor(g_fore);
  if (fill) {
    g_canvas_view->FillEllipse(rect);
  } else {
    g_canvas_view->StrokeEllipse(rect);
  }
  g_canvas->Unlock();
}

void rk_gui_polygon(const double *xy, int count, int fill) {
  if (!g_canvas || count < 2 || !xy) {
    return;
  }
  BPoint *points = new BPoint[count];
  for (int i = 0; i < count; i++) {
    points[i].Set((float)xy[2 * i], (float)xy[2 * i + 1]);
  }
  trace(fill ? "fill polygon" : "polygon");
  g_canvas->Lock();
  g_canvas_view->SetHighColor(g_fore);
  if (fill) {
    g_canvas_view->FillPolygon(points, count);
  } else {
    g_canvas_view->StrokePolygon(points, count);
  }
  g_canvas->Unlock();
  delete[] points;
}

void rk_gui_text(double x, double y, const char *text) {
  if (!g_canvas || !text) {
    return;
  }
  trace("text");
  g_canvas->Lock();
  g_canvas_view->SetHighColor(g_fore);
  g_canvas_view->SetDrawingMode(B_OP_OVER);
  g_canvas_view->DrawString(text, BPoint((float)x, (float)y));
  g_canvas_view->SetDrawingMode(B_OP_COPY);
  g_canvas->Unlock();
}

void rk_gui_set_pixel(int x, int y, int r, int g, int b) {
  if (!g_canvas || x < 0 || y < 0 || x >= g_width || y >= g_height) {
    return;
  }
  trace("set pixel");
  g_canvas->Lock();
  g_canvas_view->SetHighColor((uint8)r, (uint8)g, (uint8)b, 255);
  g_canvas_view->FillRect(BRect((float)x, (float)y, (float)x, (float)y));
  g_canvas->Unlock();
}

void rk_gui_get_pixel(int x, int y, int *r, int *g, int *b) {
  if (r) {
    *r = 0;
  }
  if (g) {
    *g = 0;
  }
  if (b) {
    *b = 0;
  }
  if (!g_canvas || x < 0 || y < 0 || x >= g_width || y >= g_height) {
    return;
  }
  trace("get pixel");
  g_canvas->Lock();
  const uint8 *bits = (const uint8 *)g_canvas->Bits();
  const uint8 *pixel = bits + (size_t)y * g_canvas->BytesPerRow() + x * 4;
  /* B_RGB32 is stored as B, G, R, A on little-endian Haiku. */
  if (b) {
    *b = pixel[0];
  }
  if (g) {
    *g = pixel[1];
  }
  if (r) {
    *r = pixel[2];
  }
  g_canvas->Unlock();
}

int rk_gui_save_png(const char *path) {
  if (!g_canvas || !path) {
    return 0;
  }
  BTranslatorRoster *roster = BTranslatorRoster::Default();
  if (!roster) {
    set_error("no translator roster available");
    return 0;
  }
  BFile file(path, B_CREATE_FILE | B_ERASE_FILE | B_WRITE_ONLY);
  if (file.InitCheck() != B_OK) {
    set_error("could not create the screenshot file");
    return 0;
  }
  /* BTranslatorRoster only translates from a BPositionIO; BBitmapStream
     presents the canvas as one. It owns the bitmap it is given, so detach it
     again or the canvas would be deleted with the stream. */
  g_canvas->Lock();
  BBitmapStream stream(g_canvas);
  status_t status = roster->Translate(&stream, NULL, NULL, &file, B_PNG_FORMAT);
  BBitmap *detached = NULL;
  stream.DetachBitmap(&detached);
  g_canvas->Unlock();
  if (status != B_OK) {
    set_error("could not encode the screenshot as PNG");
    return 0;
  }
  return 1;
}

void rk_gui_screen_size(int *width, int *height) {
  int w = 1920;
  int h = 1080;
  if (ensure_app()) {
    BScreen screen;
    if (screen.IsValid()) {
      BRect frame = screen.Frame();
      w = (int)frame.Width() + 1;
      h = (int)frame.Height() + 1;
    }
  }
  if (width) {
    *width = w;
  }
  if (height) {
    *height = h;
  }
}

int rk_gui_key_pending(void) { return g_key_write != g_key_read; }

int rk_gui_next_key(char *out, int outlen) {
  if (!out || outlen < 1 || g_key_write == g_key_read) {
    return 0;
  }
  snprintf(out, (size_t)outlen, "%s", g_keys[g_key_read]);
  g_key_read = (g_key_read + 1) % kKeyQueue;
  return 1;
}

int rk_gui_mouse(int *out_x, int *out_y, int *out_buttons) {
  if (out_x) {
    *out_x = g_mouse_x;
  }
  if (out_y) {
    *out_y = g_mouse_y;
  }
  if (out_buttons) {
    *out_buttons = g_mouse_buttons;
  }
  return 1;
}

} // extern "C"
