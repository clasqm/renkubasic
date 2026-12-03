# Phase 2 — Haiku GUI backend

Phase 2 replaces yabasic's Xlib graphic window with a Haiku window and adds the
yab compatibility layer. This document records both slices: the graphic window
and the yab layer (`src/yabcompat/`), which runs yab's `window`, `view` and
`draw` commands plus the widget controls, text, sliders, containers and
`canvas`/`region` and the list family. Menus, the clipboard and bitmaps are the
next slices.

## What exists now

| Piece | Where | State |
| --- | --- | --- |
| C bridge between the C core and the Haiku kits | `src/rk_gui.h` | done |
| `BApplication`, `BWindow`, `BView`, `BBitmap` backend | `src/rk_gui.cpp` | compiles on Haiku; the open/close probe passes (round 5); drawing not yet confirmed, `g0130` still times out |
| yabasic drawing commands on that bridge | `src/rk_graphics.c` | ported from 2.92.1 |
| TrueType/OpenType font selection | `rk_gui_set_font()` | done |
| `getbit$` / `putbit` | `rk_graphics.c` | ported, same `rgb W,H:` string format |
| PNG capture of the canvas | `rk_gui_save_png()` | done; the yab layer's `screenshot` uses its own capture, see below |
| PostScript file output | `rk_graphics.c` | complete DSC document with the yabasic prolog, checked by `g0131`; rasterising still to be seen on Haiku |
| Haiku print server | `src/rk_gui.cpp` | `open printer` without a filename spools the pages through `BPrintJob`; `m0115` exercises it on Haiku (round 37) |
| yab grammar for `window`, `view`, `draw`, `screenshot` | `src/yabasic.bison`, `src/yabasic.flex` | done |
| yab windows, views, drawing | `src/yabcompat/rk_yab.cpp` | done for the command set below |
| yab widget controls, text, sliders, containers, `canvas`/`region` | `src/yabcompat/rk_yab.cpp` | done; the `gui-widgets` tests run |
| yab lists, tree/column, calendar, colour control | `src/yabcompat/rk_yab.cpp` | done; the `gui-lists` tests run |
| yab menus, submenus and the clipboard | `src/yabcompat/rk_yab.cpp` | done; the `gui-menus` tests run |
| yab bitmaps | `src/yabcompat/rk_yab.cpp` | done; the `gui-bitmaps` test runs |
| yab file attributes (`attribute set`/`clear`/`get$`/`get`) | `src/yabcompat/rk_yab.cpp` | done; the `attributes` capability turns on the test |

## Design decisions

**C core, C++ backend.** The interpreter is C; the Haiku application kit is C++.
`rk_gui.h` is the only interface between them, so `rk_graphics.c` reads almost
exactly like upstream `graphic.c` with each Xlib call replaced by one bridge
call.

**Offscreen canvas.** All drawing goes into a `B_RGB32` `BBitmap`. The window's
view only blits it. That gives three things at once: expose redraws need no
primitive replay, `getbit$` reads a stable picture, and `putbit` writes into the
same pixels it later reads back. Pixel access is direct through `Bits()` with
`BytesPerRow()`; the layout on little-endian Haiku is B, G, R, A.

**One BApplication, built and run on one helper thread.** Decision D6 says one
application object for both the graphic window and yab widgets. The interpreter
owns the main thread for the whole program, so the application lives on a
helper thread; what matters is that the *same* thread constructs it and calls
`Run()` (round 4 explains why). Every window operation from the interpreter
takes the window lock. If app_server turns out to reject window creation from
the interpreter thread, the fallback is to create the window on the GUI thread
and post the interpreter's drawing requests to it.

**TrueType only.** A font specification is `"Family, Style, Size"`, any part
optional; an unknown family keeps the previous family and still applies the
size. There is no bitmap-font path, because Haiku has no bitmap fonts. Text
metrics come from `BView::StringWidth()` and `BFont::GetHeight()`, so
`draw get "text-width"` and `peek("font")` will report real values.

**Coordinates.** `transform()` and `moveorigin()` are upstream's, unchanged:
`window origin` takes the two-letter code (`lt`, `cb`, …), and yabasic's
top-left y-down coordinates map directly onto BView coordinates.

## Tests

`tests/gui/g0130-yabasic-graphics.yab` and `g0131-yabasic-printer.yab` now
declare `@requires: graphics` instead of `@requires: gui`. The runner probes the
yabasic window with a tiny `open window 20,20 : close window` program, so these
two tests run as soon as the backend works, while the yab-widget tests keep
skipping until `src/yabcompat/` exists. That keeps the suite honest in both
directions: no false passes, and no failing tests for features that are simply
not written yet.

There are now two yab capabilities, because the layer arrives in slices:

* `gui` — the window, view and draw commands. Probed with a program that opens
  and closes a window. `g0100`, `g0101`, `g0103` and `g0119` run with it.
* `gui-widgets` — buttons and the other controls. Probed with a program that
  creates a `button`. It now covers `g0102` (canvas/region), `g0110` (buttons,
  check boxes, radio buttons), `g0111` (text labels, text control, text edit),
  `g0114` (sliders, scrollbar, status bar, spin control, stack view) and `g0115`
  (tab, box, split and stack views).
* `gui-lists` — `listbox`, `dropbox`, `treebox`, `columnbox`, `calendar` and
  `colorcontrol`; covers `g0112`, `g0113` and `g0116`.
* `gui-menus` — `menu`, `submenu`, the clipboard and `message$`; covers `g0117`
  and `g0118`.
* `gui-bitmaps` — `bitmap`; covers `g0120`.

Each family has its own probe, so a slice turns its tests on by itself and the
other tests keep skipping with a reason instead of failing for a command that is
simply not written yet.

The probe is the first thing that touches the backend, so a failing probe used
to turn every graphical test into a bare `SKIP (requires graphics)` with no
explanation. Probes now run with `RK_GUI_TRACE=1`, under the same kind of
watchdog as a test, and their log is printed when they fail. The banner also
reports `graphics` next to `gui`, because those are separate capabilities.

`g0103-fonts.yab` (TrueType metrics through yab's `draw get`) stays with the yab
layer, because it uses yab syntax; the yabasic equivalent is exercised by
g0130's two `text` calls with an explicit font.

## The yab layer

**The grammar is yab's.** yab 1.8.3 is itself a yabasic fork, so its GUI
commands are already expressed as yacc productions that emit opcodes
(`add_command(cVIEW, …)`); `yab/yab-1.8.3/yabasic.bison` is the reference. The
productions, tokens and flex rules were copied from it into `src/yabasic.bison`
and `src/yabasic.flex`, reduced to the command groups that are implemented. The
generated files (`src/bison.c`, `src/bison.h`, `src/flex.c`) stay checked in, so
a normal build needs neither bison nor flex; `make parser` regenerates them.

**set, get and count are context keywords.** yab reserves them, yabasic does
not, and existing yabasic programs use `count` as a variable (the CLI test
c020 does). The scanner therefore has an exclusive start condition, `YABKEY`,
entered by `window`, `view` and `draw` only. Inside it those three words are
keywords; the first other token leaves the state and scans normally. The cost is
small (three rules plus a fallback that re-scans the character) and it keeps
both dialects working.

**%expect 6.** The yab extensions add six shift/reduce conflicts, and all are
resolved the way yab resolves them: a `+` after `window get`/`draw get`
concatenates the result, a `,` after `draw get "prop", "text"` continues the
longer three-string form, and a `+` after `textcontrol get "id"` / `textedit
get "id"` runs the argument to the `+` (the getter takes the whole string
expression that follows it). The count is asserted, so a future rule that adds a
conflict makes bison fail instead of silently changing how an existing program
parses. The list family's string getters end in a bare expression too
(`listbox get$ "id", n`); those states carry the lowest precedence
(`%prec tARGUMENT`), which states the shift explicitly, so they resolve the same
way without being counted and the asserted number stays six.

**One handler, one bridge.** All the new statements compile to `cYAB*` opcodes
and are dispatched together: `main.c` has one case group that calls
`rk_yab_command()`, which pops its own arguments in reverse order (exactly what
yab's `graphic.c` does) and calls `src/yabcompat/rk_yab.h`. The numeric getters
are `fYAB*` function ids handled in `function.c`; they sit in the enum's
argument-count groups, because that ordering is what tells `function()` how many
arguments to pop. A failed bridge call becomes an ordinary BASIC runtime error
with the bridge's message, so a missing window or an unreachable app_server
reads as a normal error.

**Windows own a frame, views own a canvas.** Each yab window has one display
view and a `frame` `BBitmap` without child views; `draw flush` composites the
view's bitmap into that frame and invalidates the window, and the window thread
only ever blits the frame. That is the round 6 rule again: the window thread
takes no bitmap lock that the interpreter could be holding. A view keeps its
own `B_RGB32` bitmap with a `BView`, so its contents survive an expose without
replaying the primitives.

**Widgets are children of the window's display view.** yab addresses its
controls by name; the layer keeps a registry (`YabWidget`) and puts each
`BButton`, `BCheckBox`, `BRadioButton`, `BStringView`, `BTextControl`,
`BTextView`, `BSlider`, `BStatusBar`, `BBox`, `BTabView` or scrollbar into the
window as a child of the display view, so app_server draws and operates it. A
`layout` command sets the resize mode the later widgets get. A command's last
string names the view the widget belongs to; the window's own root view answers
to the window's name, which is what yab programs pass, and a named view offsets
the coordinates.

**Container views own plain views.** `splitview` creates `id1` and `id2`;
`stackview` creates `id1` … `idN` and shows one at a time; `canvas` and `region`
are ordinary drawable views. All of them are offscreen surfaces composited into
the window frame, and `draw flush` now repaints every visible view in creation
order (white first), so switching a stack page cannot leave the old page's
pixels behind.

**Two small extensions.** yab has no way to read a widget back, but a text
control and a text edit are only useful if the program can, so
`textcontrol get "id"` and `textedit get "id"` are RenkuBASIC string
functions. And because a yab program selects its font with `draw set`, that
command also records the specification as yabasic's `fontname`, which is what
`peek$("font")` reports (`g0103` asserts exactly that).

**Screenshots.** yab's `screenshot` captures the screen. RenkuBASIC captures
the frontmost yab window's frame instead, so the command works the same when
other applications are open. It is encoded with `BTranslatorRoster` as PNG,
like `rk_gui_save_png()`.

## Known gaps

* **Printing has two forms, and the print-server form is not the PostScript
  document.** `open printer "page.ps"` writes a DSC document: the header
  carries a bounding box that includes the 30 point margin, `%%Pages: (atend)`
  and the font; the prolog defines the operators the drawing commands call
  (`LI`, `RE`, `CI`, `TRI`, `DO`, `AT`) plus the `rgb` dictionary and its
  helpers; every `clear window` closes the page with `showpage`, opens the
  next with a `%%Page` comment and re-applies the margin, pen width, font and
  colour, because `showpage` resets the graphics state; the trailer carries
  the page count. Text is escaped for a PostScript string. `open printer` with
  no filename prints through the Haiku print server instead: Haiku's print kit
  spools `BPicture`s recorded from a `BView`, not raw PostScript, so each
  page's drawing is replayed into a hidden print view and spooled as one
  `BPrintJob` when the printer is closed. The two forms therefore differ in
  output: the file is PostScript, the printed page is the same vector drawing
  replayed through the Interface Kit, with `be_plain_font` for text. The print
  job dialog (printer, copies) appears at `close printer`, which is when
  yabasic runs `lpr`; there is no way to choose an individual printer or a
  page range from the program.
* **The yab window close box is ignored.** `YabWindowClass::QuitRequested()`
  returns false for the same reason the yabasic window does: destroying the
  window from its own thread would leave the interpreter holding dangling
  pointers. A program closes it with `window close`.
* **Only the window properties the tests use exist.** `window get` knows
  `exists`, `width`, `height`, `position-x`, `position-y`, `frame-width`,
  `frame-height`, `minimum-width`, `minimum-height`, `maximum-width`,
  `maximum-height`, `minimized-to-deskbar` and `workspace`; `window set` knows
  `title`, `flags` (`not-h-resizable`, `not-v-resizable`, `not-zoomable`,
  `not-closable`, `not-movable`, and their positive forms), `look`, `feel` and
  `workspace`, the action-only form (`maximize`, `minimize`, `activate`,
  `deactivate`, `disable-updates`, `enable-updates`) and the pair form
  (`resizeto`, `moveto`, `minimumto`, `maximumto`). Anything else is a runtime
  error naming the property, not a silent no-op.
* **`draw` covers the primitives the GUI tests use.** A view is taken away
  with `view remove` and a window is emptied with `window clear`, both added
  with the drop-zone manual test.
* **Bitmaps cover the forms the tests use, including every icon form.**
  `bitmap w, h, id`, `bitmap get id, "path", file`,
  `bitmap get id, "mime16"|"mime32", type`, `bitmap get 16|32, id, file`,
  `bitmap remove id`, `draw bitmap x, y, id, mode, view` and
  `draw bitmap x1, y1 to x2, y2, id, mode, view`, and
  `bitmap get x1, y1 to x2, y2, id, source` work. The bitmap family is
  complete. yab's `canvas drag` is deliberately absent: yab 1.8.3 comments the
  rule out of its own grammar, has no `tDRAG` token and leaves
  `BitmapDrag()` empty, so no yab program can use it and here it is a syntax
  error rather than a silent no-op.
* **`draw image` covers both of yab's forms.** `draw image x, y, file, view`
  loads any picture a translator reads and answers yab's codes; `draw image
  x1, y1 to x2, y2, file, view` stretches the picture into the rectangle, with
  a right or bottom of -1 keeping the aspect ratio and both -1 drawing it at
  its own size, the same sentinels `draw bitmap` uses. The six arguments needed
  two more pointers in the function dispatcher (`function()`), which otherwise
  stops at four. The scaling form needs the keyword `to`: yab's grammar also
  accepted a comma there through its `to:` rule, but the four-argument reading
  wins that shift, so no yab program can use the comma.
* **There is no `draw svg`, and this version will not get one.** yab's
  `draw svg x1, y1 to x2, y2, file$, view$` is the only command on the remaining
  list that needs a library the build does not otherwise want: Haiku's libsvg
  and its `BSVGView`, which yab itself only compiles when `LIBBSVG` is defined
  (`yab/yab-1.8.3/config.h` leaves it off, so yab ships without it too). It is
  held back deliberately: a vector format is a later-version question, and if
  RenkuBASIC gets one it should be Haiku's own HVIF rather than SVG.
  `BIconUtils::GetVectorIcon()` renders an HVIF icon into a `BBitmap` with no
  added dependency, and the icon calls already go that way. Until a later
  version takes that on, `draw svg` is a syntax error and not a silent no-op.
* **`--geometry` is accepted and then ignored.** `--geometry` is parsed into
  `geometry`, and nothing in this port reads that variable: the window opens
  where app_server puts it, and a yab window is positioned with `window set`
  from the program. In yabasic it positioned the X11 window, which no longer
  exists. It is kept rather than rejected because a wrapper script may pass it,
  and `docs/manual/01-running.md` says it has no effect. `-fg`/`--foreground`
  and `-bg`/`--background` shared this bullet until phase 3b gave them their
  yabasic meaning back: they set the graphic window's first ink and paper, in
  the numeric form `colour` and `backcolor` take, because the X11 colour names
  went with the X11 backend. See `docs/phase3.md`, "`-fg` and `-bg` for the
  graphic window".
* **Localization stops at the translation functions.** `localize`,
  `localize mime$` and `localize stop` work, and `translate$()` and
  `menu translate$()` read the catalog they load, but yab also puts every
  window and widget label through that catalog (`_L()` in its interface
  layer). RenkuBASIC ships no catalog, so a label keeps the text the program
  wrote, and the widget translation is left for when a catalog exists to test
  it with.
* **The column box has no horizontal scrolling.** Haiku's `BColumnListView` is
  a private header, so the column box is a plain `BListView` that draws its own
  cells under its own header row; it scrolls vertically only, and a column
  wider than the box is clipped.
* **The calendar is drawn by hand.** Haiku has no calendar view, so
  `YabCalendar` is a `BView` that paints a month grid and hosts a
  `BTextControl` for the date text: Monday first, a click selects a day, the
  arrows change the month. `calendar set` parses the date at fixed offsets
  0/3/6 and prints it back as `%02d<sep>%02d<sep>%04d`, which is what yab does.
* **A drop box selection is 1-based.** yab's `DropBoxGetNum` returns a 0-based
  index while every other list reports 1-based positions; RenkuBASIC returns
  1-based for the drop box too, so `select n` and `get` agree.
* **`treebox sort` flattens nothing.** It is `BOutlineListView`'s full-list sort
  with level skipping, as in yab, so sorting keeps each item under its parent.
* **Widgets are the controls, not yab's custom classes.** A `boxview` is a
  `BBox`, so it has no drawable child view of its own; tab pages are empty
  `BView`s; a split view has two panes whose bar only `splitview set` moves,
  because a yab view is an offscreen bitmap at a fixed rectangle and cannot
  follow a dragged bar; `scrollbar` attaches bars to the window over the view's edges rather
  than scrolling its contents; a spin control is a text field with `+`/`-`
  buttons, because Haiku has no spinner; `textedit` wraps but has no scrollbars
  yet; and `texturl` keeps its link as a tool tip, since there is no URL
  handler.
* **`message$` reports yab's widget events, and the two per-view getters read
  the pointer and the keyboard.** Buttons, check boxes, radio buttons, text
  controls, sliders, colour controls, the list family (selection and
  invocation), drop boxes, menus and the window's own activation,
  deactivation and close request all append their yab spelling to a per-window
  queue that `message$` drains. `mouse message$` and `keyboard message$` are
  not events on that queue: they read state, which is where yab keeps it too.
  yab's views are real child views and the pointer and the keyboard reach them
  directly; a RenkuBASIC view is an offscreen bitmap, so the window's display
  view -- the only view the pointer reaches -- records the state on the named
  view whose rectangle contains the pointer. `mouse message$` answers yab's
  "x:y:left:middle:right" in the view's own coordinates, and `keyboard
  message$` answers the key that is down while that view holds the keyboard,
  in yab's modifier-and-key spelling, and "" once the key is released. Two
  limits follow from that: the keyboard belongs to the view that was last
  clicked, not to a child control that took the focus itself, and a view is
  found by its rectangle, so the topmost of two overlapping views wins.
  Dropped files (`_Dropped`) reach `message$` only for a view that `view
  dropzone` named: the drop arrives at the window's display view, which looks up
  the view under the drop point, because an offscreen bitmap is never a drop
  target itself.
* **`ismousein` follows the view, not the controls inside it.** The flag is set
  by mouse messages on the window's display view, and a Haiku control takes the
  messages that land on it, so hovering a button that sits inside a view leaves
  that view's flag as it was. yab's views have the same shape (the state lives on
  the `YabView`, and a child control is asked first), which is why `m0113`
  checks from a shortcut: a `Command` key press arrives while the pointer stays
  over the plain part of the view.
* **The audio commands play one sound at a time.** `sound` uses the game kit,
  which plays WAV files (and loops them); `mediasound` plays whatever the media
  kit can decode, so its formats are the machine's decoders. There is no mixing
  of several simultaneous sounds, no seeking and no length/position query,
  because yab has none of those either: its stop and wait commands take an
  argument they ignore. `loudness` moves the whole mixer, as yab's does.
* **The dialogs cover yab's common forms.** `alert text$, button$, icon$` is a
  command; yab's five-argument alert *function* (three buttons, returning the
  number of the button pressed) needs five arguments, and the interpreter's
  function dispatch stops at four. `filepanel` takes all four of yab's
  arguments: the mode, the title, the starting directory and the suggested name
  a save panel starts with. That fourth argument is compulsory here, as it is
  in yab 1.8, and it is only handed to the panel when the mode saves. It was
  not a designed change: it appeared in yab 1.8 in August 2021, when the
  translation function was reactivated and existing `Load-File` calls stopped
  working until a trailing argument was added (yab forum, thread 140, posts 1
  and 2, the second by yab's maintainer). The argument is the save panel's
  suggested name, which a load panel has no use for, and the change never made
  the change history. It is kept because yab software written since then passes
  it, empty or not. yab's older three-argument form is not accepted: side by
  side the two rules are ambiguous at the ',' after the third argument, which
  would be a seventh shift/reduce conflict, and the grammar is pinned at six;
  bison's answer to that ambiguity (shift) is the four-argument reading, so
  that is the form the language keeps. The title goes on the panel's own
  window, which is how yab sets it. `popupmenu`
  returns the chosen label; yab offers shortcuts and icons in it, which are not
  built here.
* **Only the widget properties the tests need exist.** `option set` knows
  `label`/`text`, `enabled`, `value` and `tooltip`; `option colour` knows
  `bgcolor`, `highcolor` and `lowcolor`; a slider knows `barcolor` and
  `fillcolor` (Haiku's slider has one bar colour, so both set it) and hash
  marks; a text edit knows `highcolor`, `bgcolor` and `lowcolor`. An unknown
  property is a runtime error naming it.
* **Window keyboard input is buffered, not selectable.** `rk_window_pending()`
  reports buffered window keys, but `rk_window_fd()` stays -1 because a BWindow
  has no file descriptor. `inkey$` therefore still waits on the terminal; a
  program that only expects window input needs a poll loop or a later change to
  `inkey`'s wait.
* **The close box is ignored.** `QuitRequested()` returns false. If the window
  could be closed by hand it would be destroyed without telling the interpreter
  thread, leaving dangling pointers in the bridge. Proper handling needs a
  shutdown request that the interpreter loop checks, which belongs with the yab
  window commands. A program closes the window with `close window`.
* **The graphic window's `colour` takes numbers, not X11 colour names.**
  `colour 0, 0, 255` and `colour "0,0,255"` work; `colour "blue"` is a
  runtime error, because the string form is parsed as three comma-separated
  numbers (`change_colour()` in `src/rk_graphics.c`). yabasic's manual
  documented the X11 name spelling, which came from the X11 backend and left
  with it. The terminal's `print colour("blue")` is a different command and
  does take names. The manual records this as a compatibility note in chapter
  8; if the name table is ever wanted back, it is a small table in
  `change_colour()` and not a backend change.

## Build rounds

**Round 1 (2026-11-25).** `main.c` failed in `rk_gui.h`:

```
src/rk_gui.h:71:39: error: expected declaration specifiers or '...' before 'cur_term'
   71 | int rk_gui_mouse(int *x, int *y, int *buttons);
```

`yabasic.h` includes `<term.h>` before the bridge header, and terminfo defines
`buttons` (the `btns` capability, "number of buttons on mouse") as
`((TERMTYPE *)cur_term)->Numbers[…]`. The preprocessor therefore rewrote the
parameter name. The parameters are now `out_x`/`out_y`/`out_buttons`, with a
comment in the header saying why.

Two more API mistakes were found by inspection against the Haiku headers in the
same round:

* `BWindow` has no `Invalidate()` method. `rk_gui_flush()` now invalidates the
  display `BView` instead.
* `BTranslatorRoster::Translate()` has no `BBitmap*` source overload, so
  `rk_gui_save_png()` was passing a `BPositionIO*` in the wrong position. The
  canvas now goes through a `BBitmapStream`, which must be detached again before
  it is destroyed or it deletes the canvas.
* `BFont` has no `SetFamily()`. `rk_gui_set_font()` now uses
  `SetFamilyAndStyle(family, style)`, with a NULL style meaning the family's
  default style, and starts from the current font so a size-only specification
  keeps the family.

Also in this round: the window frame is resized after `Show()` until its content
area is exactly `width × height`, because the frame passed to `BWindow` includes
the tab and border and would otherwise clip the right and bottom of the canvas;
the display view is now non-resizable to match the fixed-size bitmap; `dot`
fills a single pixel instead of drawing a two-pixel line; and an unset font can
no longer be applied to a missing canvas view.

**Round 2 (2026-11-25).** The build succeeds: all C sources and `rk_gui.cpp`
compile with gcc 15.3 and `renkubasic` links against `libbe` and
`libtranslation`. Two warnings were removed: unused `r, g, b` variables left in
`putbit` by the Xlib port, and a possible `snprintf` truncation when splitting
the font specification.

**Round 3 (2026-11-25, first run on Haiku).** The CLI suite stays at 39 passed,
0 failed, 2 skipped. The graphic-window probe in the runner (`open window 20,20`
/ `close window`) passes, so the `graphics` capability is on and g0130/g0131 run
instead of skipping.

`g0131` failed on its own test code: it used `bfilesize()`, a yab function that
belongs to the compatibility layer. It now reads the file back with plain
yabasic and sums `len()` instead.

`g0130` was killed by the runner's 30-second watchdog. On Haiku the watchdog's
`kill -9` arrives as `SIGKILLTHR` (21), so bash reports exit 149 rather than
137; the runner now accepts both as a timeout. The test also writes the
statement it is executing to `g0130-trace.txt`, because a hung program leaves
no captured output behind (stdout is block buffered), so the next run will say
which statement does not return.

What the first run has yet to confirm: whether a `BApplication` created on the
interpreter thread accepts `Run()` on a helper thread (yab instead runs the
application on the main thread and the interpreter on a helper), and whether
`BBitmap::Lock()` around the blit is enough for the window thread's `Draw()`. If
either fails, the fallback is to create the window on the GUI thread and post
drawing requests to it.

**Round 4 (2026-11-25, second run on Haiku).** Same build, same CLI suite
(39 passed), but this time the graphics probe did not come back: bash reported
the probe's own line as killed, so no test ran at all and the suite turned into
17 skips with `(requires graphics)`. Together with round 3 — where the same
probe passed and only `g0130` hung — that is a race inside the backend, not in
the tests.

Haiku's source names it. `BLooper::_InitData()` ends with
`gLooperList.AddLooper(this)`, commented "this will also lock this looper": a
new looper stays **locked by the thread that constructed it**. `Run()`, `Loop()`
and `AddHandler()` all begin with `AssertLocked()`, and `BLooper::Loop()` records
`find_thread(NULL)` as the loop thread. The old `ensure_app()` did

```cpp
g_app = new BApplication("application/x-vnd.RenkuBASIC");   /* interpreter thread */
spawn_thread(gui_thread, ..., g_app);                       /* helper thread */
```

so `Run()` on the helper asked `IsLocked()`, found the lock owned by the
interpreter thread, and called `debugger("looper must be locked before
proceeding")`. With no debugger installed that suspends the helper thread for
good: the application's message loop never runs and nobody reads the
application's port. Windows still appear, because every `BWindow` has its own
looper thread started by `Show()`, which is why the symptom moved between runs
instead of failing outright — but an application port that is never drained is
exactly what makes an app_server round trip in `open window` or `close window`
stop answering.

The application is now constructed *inside* `gui_thread()`, on the thread that
calls `Run()`, and the interpreter waits for it on a semaphore with a ten second
timeout instead of the old fixed `usleep(20000)`. A failed `InitCheck()` or a
timeout is reported through `rk_gui_last_error()`, so a machine without a
reachable app_server says "could not start the application (is app_server
reachable?)" instead of hanging. `rk_gui_open_window()` now honours that failure
rather than carrying on into `new BWindow`, whose `be_app == NULL` check is
another `debugger()`.

Two smaller changes in the same round:

* `rk_gui_close_window()` lost its silent fallback, which deleted the canvas
  under a window whose lock it could not take. On a lock timeout it records the
  error and leaves both alone: leaking is better than a window thread drawing
  through a freed bitmap.
* `RK_GUI_TRACE=1` makes the backend print each blocking step of open and close
  to stderr, and the runner sets it for its probes (see Tests).

What the next run has to confirm: that the probe passes on repeated runs rather
than sometimes, and that `g0130` gets past `open window`. Its trace file
`tests/.scratch/run/g0130-yabasic-graphics/g0130-trace.txt` will then name the
next statement that does not return, if there is one.

**Round 5 (2026-11-26, third run on Haiku).** The build is unchanged and clean,
the CLI suite stays at 39 passed / 0 failed / 2 skipped, and the graphics probe
now comes back: the runner prints `graphics : available` and the window tests
really run. That closes round 4's open question — constructing the
`BApplication` on the thread that calls `Run()` was the fix, and `open window` /
`close window` complete on repeated runs instead of racing.

The gui probe still fails, and this time the reason is not a backend fault:
`window open 20, 20 to 90, 90, ...` is yab syntax and `src/yabcompat/` has not
been written yet, so the probe reports a syntax error and the fifteen widget
tests skip with `(requires gui)`. That note in every run's output is the
expected state of the phase, not a defect.

`g0131-yabasic-printer` passes: the PostScript header, the primitives as
`DO`/`LI`/`RE`/`CI`/`TRI`/`AT` operators and the page break all reach
`rk-print.ps`, and the test reads the file back with plain yabasic.

`g0130-yabasic-graphics` still times out, now with no captured stdout or stderr
at all, so it stops somewhere after `open window`. Because the failure left
nothing to read, this round is diagnosis only — no behaviour changed:

* `g0130` marks **every statement** instead of every group, so the last line of
  `g0130-trace.txt` names the call that does not return, not just the block.
* The runner prints any `*.txt`/`*.log` file a test left in its run directory
  when the test times out or fails, so that trace file arrives with the test
  output instead of needing a separate look in `tests/.scratch`.
* The runner sets `RK_GUI_TRACE=1` for tests that require `gui` or `graphics`
  (unless the test inspects stderr), and the backend now traces every primitive
  plus both halves of the display view's `Draw()`. A killed test's stderr is
  flushed line by line, so its last line names the backend call that was
  entered and never returned — which separates "stuck in the interpreter" from
  "stuck inside the window thread".

What the next run has to settle: whether the trace stops before a drawing
statement, at one particular primitive, or after `close window`. The three
candidates are a Haiku `debugger()` trap (the team is suspended, which looks
exactly like this), a block in the window thread's redraw, and something in
`getbit$`/`putbit`, whose per-pixel bridge calls are the only loops here.

**Round 6 (2026-11-26, fourth run on Haiku).** The instrumentation from round 5
answered the question it was added for. `g0130` still times out, but now the
last backend steps and the statement trace agree:

```
rk_gui: open: done
rk_gui: clear          <- clearwin() at the end of openwin()
rk_gui: flush
rk_gui: display: draw
rk_gui: display: draw done
rk_gui: clear          <- the test's own `clear window`
rk_gui: display: draw
rk_gui: display: draw done
rk_gui: display: draw
rk_gui: display: draw done
g0130-trace.txt: clear window
```

The statement that does not return is `clear window`, and inside it the stall is
between the `clear` marker and the `flush` marker that `rk_gui_clear()` calls
next, while the window thread kept completing blits. In other words the
interpreter is waiting for something the window thread takes and releases — the
canvas bitmap's lock, which was the only lock in the backend without a timeout:
`rk_gui_clear()` and every primitive held it, and `RkDisplayView::Draw()` held it
across `DrawBitmap()`.

So the window thread no longer touches the canvas at all. `rk_gui_flush()` —
which runs on the interpreter thread, while it holds the window lock — copies
the canvas into `g_frame`, a second `BBitmap` created **without**
`B_BITMAP_ACCEPTS_VIEWS`, and invalidates the display view. `Draw()` blits
`g_frame`, which has no child view and therefore no looper, so the blit takes no
lock and can never wait for the interpreter. The snapshot is taken under the
window lock, so the window thread cannot see a half-written frame either. One
writer, one reader, one lock, and that lock is the window's, which every call
already takes with `LockWithTimeout()`.

`rk_gui_clear()` and `rk_gui_flush()` are also split into finer trace steps
(`clear: locking canvas`, `clear: canvas locked`, `clear: filled`,
`flush: locking window`, `flush: frame copied`, `flush: done`), so the next
run says whether the stall is now in the canvas lock, in the drawing call
itself, or gone.

Two things this round deliberately does not know yet: whether the canvas lock
was really the blocker (Haiku renders drawing into a views-bitmap through
app_server, so a stall could also be in that round trip rather than the lock),
and whether the snapshot blit is cheap enough — `g_frame` has no server-side
copy, so app_server may take the pixels again on the first blit of each frame.
Both are visible in the next run: the trace either reaches `flush: done` or it
does not, and the suite's timing shows whether the copy costs anything.

**Round 7 (2026-11-26, fifth run on Haiku, and the first yab slice).** Round 6's
snapshot fixed the hang: the build is unchanged and clean, the CLI suite stays at
39 passed / 0 failed / 2 skipped, and the GUI suite went from one passing test to
two:

```
PASS  g0130-yabasic-graphics
PASS  g0131-yabasic-printer
```

`graphics` is available and `g0130` now completes its whole statement sequence —
the primitives, `text`, `getbit$` and `putbit` — well inside its 45 second
timeout. The canvas-lock theory was right: the window thread was blocking the
interpreter on the bitmap lock that the snapshot removed.

That closes the graphic-window slice, so this round starts the yab layer. What
is in it:

* `src/yabasic.bison` and `src/yabasic.flex` are now project sources. The yab
  productions are taken from `yab/yab-1.8.3/yabasic.bison`, and the generated
  `src/bison.c`, `src/bison.h` and `src/flex.c` remain checked in (verified to be
  byte-identical to a regeneration from the 2.92.1 sources before any change).
  `make parser` regenerates them; a normal `cmake .. && make` still needs no
  bison and no flex.
* New commands: `window open/close/set`, `window count`, `window get "w","prop"`,
  `view x,y to x,y, "v", "w"`, `draw set` (colours and a font specification),
  `draw text/line/rect/roundrect/dot/circle/ellipse/arc/curve/triangle/polygon/
  flush`, `draw get "text-width"/"max-text-height"`, `screenshot`, and
  `bfilesize()`. The grammar is yab's, including the `to` separators.
* `set`, `get` and `count` are keywords only right after `window`, `view` and
  `draw` (a scanner start condition). Reserving them outright broke c020, which
  counts with a variable called `count`; that is exactly the yabasic
  compatibility the merged grammar has to keep.
* The interpreter glue is `src/yabcompat/rk_yab_cmd.c` (one dispatch for all the
  `cYAB*` opcodes, popping in reverse like yab's `graphic.c`), the bridge is
  `src/yabcompat/rk_yab.h`, and the implementation is
  `src/yabcompat/rk_yab.cpp`. `rk_gui_ensure_app()` is the one startup path both
  layers use, so there is still a single `BApplication` (decision D6).
* Tests: `gui` now means windows/views/drawing and covers `g0100`, `g0101`,
  `g0103` and `g0119`; the eleven widget tests ask for the new `gui-widgets`
  capability and keep skipping until the widget slice exists, so nothing turns
  red for a feature that is simply not written.

What was checked here, on the development machine (Linux, no app_server):

* A regeneration from the untouched 2.92.1 grammar produced byte-identical
  `bison.c`, `bison.h` and `flex.c`, so the toolchain matches the checked-in
  files (Bison 3.8.2, flex 2.6.4).
* All C sources and `rk_yab_cmd.c` compile and link against a throwaway stub of
  the two bridges (`.tools/`, not part of the project), and the CLI suite passes
  35 / 0 / 6 with that build. The six skips are the tests that only run when
  `peek$("os")` is Haiku; the stub reports `unix`.
* A program using every new command runs through the parser, the opcodes and the
  bridge: `window count` → 1, `window get "width"` → 301 for
  `window open 100,100 to 400,300`, the whole `draw` set, `draw get
  "text-width"`, `screenshot` and `bfilesize()`.
* `src/yabcompat/rk_yab.cpp` and `src/rk_gui.cpp` were syntax-checked with
  `g++ -fsyntax-only` against Haiku's own public headers, which catches API and
  type mistakes without a Haiku machine.
* `g0100`, `g0101` and `g0119` pass against the stub; `g0103` reaches its font
  assertions and fails only because the stub's text width ignores the font size.

What the next Haiku run has to confirm: that the `gui` probe opens a yab window
on app_server, and that `g0100`, `g0101`, `g0103` and `g0119` pass there. The
four tests open real windows, so if one of them stops, the runner's probe log and
the failing test's stderr say which call it was inside.

**Round 8 (2026-11-26).** The round-7 run on Haiku built clean and passed
everything except `g0103`, which failed exactly where predicted: `peek$('font')`
was empty, because a yab program selects its font with `draw set` and nothing
told yabasic's `fontname`. `draw set "<spec>"` now records the specification
(the bridge call lives in `rk_yab_cmd.c`, so the C++ side stays unaware of
yabasic's globals) and `g0103` gets past that assertion.

This round adds the widget slice: `layout`, `button`, `checkbox`,
`radiobutton`, `text`, `texturl`, `textcontrol`, `textedit`, `slider`,
`scrollbar`, `statusbar`, `spincontrol`, `option set`/`option colour`,
`tooltip`, `tabview`, `boxview`, `splitview`, `stackview`, `canvas` and
`region`, with their `set`/`add`/`remove`/`clear`/`label`/`colour` forms and the
two `… get` extensions. Notes:

* The scanner enters `YABKEY` after every widget keyword too, so `set`, `get`,
  `add` and `remove` are keywords only there. `add` and `remove` are guarded by
  trailing context (`ADD/[ \t]`), and `set`/`get` got the same guard, so a
  program can still write `add$`, `set$` or a variable named `add`.
* `text 10, 10, "id", "label", "window"` is the widget form, exactly as in
  yab, and it takes the place of yabasic's third `text` form (three strings
  after the coordinates). That production is gone: for a merged grammar yab's
  reading has to win.
* The two `… get` string functions add two conflicts, both about a following
  `+` (the argument runs to it), so `%expect` is 6.
* On the C++ side the widgets are one registry: creation commands build the
  Haiku control and attach it to the window's display view under the window
  lock, property commands find it by name and change it under the same lock,
  and a failed call becomes a runtime error naming the widget or the property.
  Closing a window frees the registry entries; the window deletes the controls.
* `draw flush` and a stack page switch go through one `refresh_window()`, which
  paints the frame white and composites every visible view in creation order.
* A tab page belongs to its `BTab`: `RemoveTab()` detaches the page and returns
  the tab without deleting it, and the tab's destructor deletes the page. The
  first round-8 Haiku run hung in `tabview remove` because the code deleted the
  page as well; a second free on Haiku reaches `debugger()`, which blocks the
  thread, so the symptom was a timeout with no output instead of a crash.

Checked here (Linux, no app_server): the grammar regenerates with the expected
six conflicts; all C sources plus a stub of both bridges build and link; the CLI
suite stays at 35 / 0 / 6; `g0102`, `g0110`, `g0111`, `g0114` and `g0115` run
end to end against the stub, which is what exercises the argument order, the
keyword states and the `textcontrol get`/`textedit get` round trip; `g0103` now
passes the `peek$("font")` assertion and fails only on the stub's font-width
limitation; and `rk_yab.cpp` still passes `g++ -fsyntax-only` against Haiku's
own public headers. Not checked: anything on app_server. No control was ever
drawn, so layout, focus, resizing and event handling on Haiku are the next run's
business.

The first Haiku run of this slice passed ten tests and timed out on `g0115`
(views) in `tabview remove`, for the ownership reason above; that fix is the
only change since. What the rerun should show: `gui-widgets : available`;
`gui-lists`, `gui-menus` and `gui-bitmaps` unavailable with their probe
explanation; and `g0100`, `g0101`, `g0102`, `g0103`, `g0110`, `g0111`, `g0114`,
`g0115`, `g0119`, `g0130` and `g0131` passing.

**Round 9 (2026-11-27).** The list family: `listbox`, `dropbox`, `treebox`,
`columnbox`, `calendar` and `colorcontrol`, with `add`, `remove`, `select`,
`clear`, `sort`, `expand`/`collapse`, `column`, `colour` and `set` where yab has
them, plus the getters. Notes:

* yab spells its text getter `get` and its numeric one `getnum`; yabasic's
  `get` is already a keyword here, so the text getters are `get$`
  (`listbox get$ "id", pos`) and the numeric ones keep `get` (item count, the
  selected position, the colour components, `columnbox count column`).
  `textcontrol get` and `textedit get` keep the plain spelling they were
  introduced with, and now accept `get$` as well.
* `count` stays in the command state after a widget keyword, because
  `columnbox count column "id"` is the one form where a second command word
  follows; the state's fallback rule rescans anything else normally. `column`,
  `sort`, `select`, `expand` and `collapse` are likewise keywords only there and
  only with trailing context, so identifiers with those names keep working.
* `treebox add "id", "parent", "item", expanded` builds a real hierarchy in a
  `BOutlineListView`, and `get$`/`select` count the flattened list. yab's
  five-argument `treebox add` form is left out: yab's own `graphic.c` pops only
  three of the five arguments it pushes, so the form is broken there.
* Haiku's `BColumnListView` lives in a private header, so the column box is a
  `BListView` (`YabColumnList`) that draws its own cells, under a header view
  that draws the titles. `columnbox add` sets one cell, which creates the row
  the first time that position appears.
* The calendar is `YabCalendar`: a text field plus a month grid it paints
  itself, because Haiku has no calendar control. The format string only picks
  the divider (`/`, `-`, else `.`) and month-day order when it contains `MD`,
  exactly as yab's `graphic.c` does.
* `colorcontrol` is a `BColorControl`, created without the size check the other
  widgets go through, because it sizes itself from its corner.
* `columnbox colour` matches its option the way yab does: case-insensitively
  anywhere in the string and in yab's order, so "Selection-Active" and
  "Row-Divider" from yab's own Filebox example work, and "bgcolor" is rejected
  just as yab rejects it.
* The drop box reports 1-based positions, unlike yab's 0-based
  `DropBoxGetNum`; see the gaps list.

The C++ side gained one registry entry per kind and a `BView *outer`: a list or
table can be wrapped in a `BScrollView`, and the widget entry keeps the wrapper
for deletion while `view` stays the control the commands operate.

Checked here (Linux, no app_server): the grammar regenerates with the expected
six conflicts; all C sources plus the stub bridges build and link; `g0112`,
`g0113` and `g0116` pass end to end against the stub, which exercises the
keyword states, the argument popping and the `get$`/`get` split; the CLI suite
stays at 35 / 0 / 6; and `rk_yab.cpp` passes `g++ -fsyntax-only` against Haiku's
own public headers. That check found three API mistakes, now fixed: `BListView`
and `BOutlineListView` take the selection type after the name, and a
`BListItem` is selected with `Select()`/`Deselect()`, not `SetSelected()`. The
first Haiku build then failed to link one more: `BListItem::DrawItem` is
declared in the header but libbe defines it only inside its own subclass, so the
row's fallback path paints a plain row with the standard list colours instead of
calling it.

The round-9 Haiku run built clean: CLI 39 / 0 / 2, `gui-lists` probed as
available, and `g0112` and `g0116` passed at once. `g0113` failed on
`columnbox colour "rk_cols", "bgcolor"`, which is my test's spelling rather than
yab's: yab matches the option case-insensitively anywhere in the string and only
knows `selection-text`, `non-focus-selection`, `selection`, `text`,
`row-divider` and `background`. The table had compared whole strings, so it also
rejected yab's own `Filebox.yab` spellings (`Selection-Active`, `Row-Divider`);
both are fixed, and the test asks for `background`. The rerun passed everything:
GUI 14 / 0 / 3.

**Round 10 (2026-11-27).** Menus and the clipboard: `menu`, `submenu`,
`subsubmenu` with their `set` forms (radio groups and the `disable`, `enable`,
`mark`, `plain`, `remove` options), `clipboard copy`/`clipboard paste$`, and the
`translate$`/`menu translate$` functions. Notes:

* Each window gets one `BMenuBar`, created by the first menu command and kept
  in the window's entry, with the menus and submenus under it. A label that is
  already a plain item becomes a submenu when a `submenu` command names it, as
  in yab's `SubMenu`.
* The shortcut string is yab's: its last character is the key, and an `s`, `c`
  or `o` before it adds shift, control or option. The menu options are matched
  the way yab matches them, one substring test each, last match wins.
* yab spells the clipboard getter `paste$` (its scanner matches the literal
  `PASTE$`), so the test uses `clipboard paste$`; `copy` and `paste$` are
  keywords only after `clipboard`, and `translate$` is a keyword on its own
  because yab programs call it in expressions.
* The clipboard holds `text/plain` without a terminator, exactly as yab stores
  it, and paste reads it back by length.
* RenkuBASIC ships no message catalogs, so `translate$` returns its identifier
  unchanged; that is also what yab returns for a key its catalog does not know,
  and it is what `g0117` asserts (an unknown identifier must not become empty).
  `menu translate$` has the same answer, because with no catalog every `:`
  separated part keeps its text.
* `message$` and `attribute` are not part of this slice: they need a widget
  event queue, which is the next slice's work, so a menu item's message is
  posted to a `BMessage` nothing reads yet.

Checked here (Linux, no app_server): the grammar regenerates with the expected
six conflicts, so the menu productions add none; all C sources plus the stub
bridges build and link; `g0117` and `g0118` run end to end against the stub, as
do `g0112`, `g0113` and `g0116`; a scratch program exercises every menu form,
`menu translate$` and `clipboard paste$`; the CLI suite stays at 35 / 0 / 6; and
`rk_yab.cpp` passes `g++ -fsyntax-only` against Haiku's public headers. Not
checked: anything on app_server. No menu bar has been drawn or opened, and no
item has been clicked, so layout of the bar, submenu placement and the radio and
check marks are the next run's business.

The first Haiku run of this slice probed `gui-menus` as available but failed
both new tests, for two unrelated reasons. `g0117` asked for a button at
y 240–264 in a window only 221 pixels tall, so the widget fits check (rightly)
refused it; the test's window is now 320 pixels tall. `g0118` failed with "the
clipboard is busy" on its first command, because a `BApplication` owns the
clipboard and that test copies before it opens any window; `clipboard copy` and
`clipboard paste$` now start the application first, and paste reads an
unavailable clipboard as the empty string, which is what yab does. The Linux
stub reproduces neither the fits check nor the missing application, which is why
both reached Haiku.

The first Haiku run of the menu slice probed `gui-menus` as available but failed
both new tests, for two unrelated reasons. `g0117` asked for a button at
y 240–264 in a window only 221 pixels tall, so the widget fits check (rightly)
refused it; the test's window is now 320 pixels tall. `g0118` failed with "the
clipboard is busy" on its first command, because a `BApplication` owns the
clipboard and that test copies before it opens any window; `clipboard copy` and
`clipboard paste$` now start the application first, and paste reads an
unavailable clipboard as the empty string, which is what yab does. The Linux
stub reproduces neither the fits check nor the missing application, which is why
both reached Haiku. The rerun passed everything: GUI 16 / 0 / 1.

**Round 11 (2026-11-27).** Bitmaps: `bitmap w, h, id`,
`bitmap get id, "path", file`, `bitmap remove id` and
`draw bitmap x, y, id, mode, view`. Notes:

* The bitmap registry holds name -> `BBitmap`. Every bitmap is `B_RGBA32` with a
  child view named like the bitmap, as yab's bitmaps have, and is cleared to
  transparent black.
* `draw bitmap` blits into a view's canvas with yab's modes in yab's order
  (`copy`, `alpha`, `invert`, `max`, `min`, `subtract`, `add`, `blend`),
  matched case-insensitively anywhere in the string. The view keeps its drawing
  mode afterwards, as in yab.
* `bitmap get` with `"path"` asks the file for its tracker icon
  (`BNodeInfo::GetTrackerIcon`, a 32 by 32 `B_CMAP8` icon) and paints that over
  a transparent bitmap with `B_OP_OVER`, so the icon's transparent pixels stay
  transparent; yab copies it with the default `B_OP_COPY`.
* `g0120` follows the shape of yab's `3D-Curve.yab`, `FakeTransparency.yab` and
  `IconWorld.yab`: draw into a view, write it out with `screenshot`, capture the
  view into a bitmap with `bitmap get`, blit that back with `copy` and `alpha`,
  capture again, then remove the bitmap. The `"path"` form is a file's icon, not
  the file's picture, so the test keeps the icon as a separate bitmap.

Checked here (Linux, no app_server): the grammar regenerates with the expected
six conflicts, so the bitmap productions add none; all C sources plus the stub
bridges build and link; `g0120` runs end to end against the stub, as do `g0117`,
`g0118` and `g0112`; a scratch program exercises `bitmap w, h, id`, four drawing
modes, a file's tracker icon, a screenshot of the result and both removes; the
CLI suite stays at 35 / 0 / 6; and `rk_yab.cpp` passes `g++ -fsyntax-only`
against Haiku's public headers. Not checked: anything on app_server -- no bitmap
has been blitted there, and the icon path needs a real `BNode` and a real file,
so what the blit looks like is the next run's business.

The first Haiku run of the slice passed `g0120` and probed `gui-bitmaps` as
available, but `g0115-views` failed with status 1 after printing its own last
line, and with nothing on stderr. That combination has only two possible
causes: an assertion in the test harness (which prints what it asserted before
exiting) or a signal that arrives once the program has finished, which the
signal handler turns into a bare `exit(1)`. So the handler now prints the signal
number instead of exiting silently, and the runner exports `RK_GUI_TRACE` for
the widget suites as it already did for `gui` and `graphics`, so the next
failure shows how far the backend got.

Reading the close path for the cause found a real defect worth fixing whatever
the signal turns out to be: `destroy_window` deleted a window's views even when
the window thread never gave up its lock, leaving a running thread with
pointers to freed views -- a crash waiting for the next message, and a `window
close` that reports success. It now tries the lock for two seconds in short
steps; when the lock still does not arrive nothing is freed, the window goes
back into the registry, and `window close` fails with "the window did not
respond to window close" instead of pretending.

The rerun passed everything: CLI 39 / 0 / 2, GUI 17 / 0 / 0, `g0115` among
them. That is the second intermittent failure in that test and the only change
between the failing and the passing run was the close-path fix, so the failed
lock is the best explanation the evidence supports; the trace and the signal
name stay in, because a future failure of that test has to be readable.

**Round 12 (2026-11-27).** File attributes: `attribute set type, name, value,
file`, `attribute clear name, file`, `attribute get$(name, file)` and
`attribute get(name, file)`. This is not a widget feature: yab's `attribute`
writes typed metadata onto a file through `BNode`, which is why it is a slice of
its own and why it lands in the CLI suite rather than the GUI one. Notes:

* The type word is matched the way yab matches it -- case-insensitively,
  anywhere in the string, in yab's order: `string`, `mime`, `bool`, `i8`, `u8`,
  `i16`, `u16`, `int`, `l32`, `u32`, `l64`, `u64`, `double`, `float`, `time`.
  Because the order is yab's, `uint32` is written as an `int` (it contains
  `int`); that is yab's behaviour, not an oversight.
* `bool` is one byte, 0 only when the value contains "false", and `string`/
  `mime` are stored with their terminating zero, as yab stores them.
* Integers are range-clamped to their type exactly as yab clamps them, so
  `attribute set "u8", ..., "300", ...` stores 255.
* `attribute get$` reads the type back: numbers and bools as text, `time` through
  `localtime` and `strftime("%c")`, string and MIME types (and the three
  signature types) as the stored text, and anything else as yab's hex dump with
  the empty string as the result. With an empty name it lists every attribute of
  the file as `name | Type | name | Type |`, trailing separator included, using
  yab's type names (`String`, `Int`, `Bool`, `Long`, ...).
* `attribute get` is a numeric function in the grammar, not a string one: a rule
  in `string_function` makes the compiler pop the result as a string and the
  number turns into "expected a string but found a number" at run time. Sorting
  that out cost a round trip, and the rule for `attribute get$` stayed where it
  was; the grammar still has exactly the expected six conflicts.
* `attribute clear` ignores whether the attribute was there, as yab does.

Two deliberate departures from yab, both in `attribute set`, both about types
yab writes in a form no reader can use: `int`/`l32` write a real 32-bit integer
instead of the value's characters, and `time` writes the seconds it parses
instead of the value's characters under `B_TIME_TYPE`. yab's empty-name fallback
of returning the directory of the running program when the file does not exist
is not ported either; a file that cannot be read is an error naming it.

Checked here (Linux, no attributes): the grammar regenerates with the expected
six conflicts; all C sources plus the stub bridges build and link; the test
program compiles and reaches the bridge (the stub refuses, so the run stops
there); a scratch program exercises both getter spellings in an assignment and
inside `print`, which is what found the arity and `string_function` mistakes;
and the CLI suite stays at 35 / 0 / 7 with `c084` skipped for the missing
capability. Not checked: anything on Haiku -- no attribute has been written
through `BNode` here, so the round trip, the type words and the listing format
are the next run's business.

What the next Haiku run has to show: `attributes : available` in the banner, 36
CLI tests passed with `c084-attributes` among them, and the GUI suite unchanged
at 17 / 0 / 0.

The first run of the slice probed `attributes` as unavailable, and the probe
output named the cause: `if-clause starting at line 8 has seen no 'endif'`.
That was the probe, not the grammar -- yabasic's `if ... then` form always wants
an `endif`, and only a short `if` (no `then`) ends at the newline. The probe now
closes its `if`, and the parser had already accepted the three `attribute` lines
before it.

The rerun probed `attributes` as available and passed every CLI test except
`c084-attributes`, which failed on "int attribute as a number -- got 0, expected
42". That was a real defect: `attribute get` read the attribute's bytes and ran
`atof` over them, so a real `B_INT32_TYPE` attribute (`2a 00 00 00`) read as
zero while `attribute get$` correctly said "42". The numeric getter now decodes
the stored type -- int8 through int64, float, double, bool, and `time` as the
seconds it holds -- and only treats an attribute as text (string and MIME)
when it is one.

The third run was green: CLI 40 / 0 / 2, GUI unchanged at 17 / 0 / 0, with
`attributes : available`. That is round 12 accepted.

**Round 13 (2026-11-27).** `message$` and the widget event queue. Notes:

* yab spells the getter `message$`, and its scanner matches the literal
  `MESSAGE$`; RenkuBASIC adds `tMESSAGE` to the same keyword list. The bare form
  is the only one in the grammar: `message$()` would put a shift/reduce
  conflict on the `(`, and yab's own programs call `message$` without
  parentheses. The grammar still regenerates with exactly six conflicts.
* A window owns a `std::string` queue. The window thread appends to it under
  the window lock (its `MessageReceived`, `WindowActivated`, `QuitRequested`),
  and `message$` locks each window, takes the text and clears it. The registry
  itself has a `std::mutex`, because windows register before they are shown
  (their first activation has to find them) while their threads look themselves
  up; it is never held across a window lock.
* Widgets are wired where they are registered: a button, check box, radio
  button, text control, slider or colour control posts one message with a
  pointer to its registry entry, a list posts separate selection and invocation
  messages, and drop box items carry the item they selected. The window thread
  turns each into yab's text, so no lookup by name is needed on the way back.
* The spellings are yab's: `name|` for a button or radio button,
  `name:ON|`/`name:OFF|` for a check box, `name:text|` for a text control,
  `name:value|` for a slider, `name:r:g:b|` for a colour control,
  `name:_Select:n|` and `name:_Invoke:n|` for the list family (1-based, and the
  tree box uses the full-list position), `window:item|` for a drop box, and
  `window:head:...:item|` for a menu. A window also reports
  `window:_Activated|`, `window:_Deactivated|` and `window:_QuitRequested|`.
* The close box now reports `_QuitRequested` and still refuses the quit, which
  is exactly what yab does: the program decides when the window goes. That
  makes yab's `while not instr(message$, "_QuitRequested|")` loop work, and it
  is what the manual test m0102 now exits on.
* `message$` posts nothing and never sleeps: events wait in the queue until the
  next call. That is a departure from yab, which snoozes 20 ms before it
  harvests, and it is what lets a program poll in a tight loop.
* `mouse message$` and `keyboard message$` parse in both yab spellings, with
  and without parentheses, because a parenthesised call is just the view
  expression in parentheses -- which is how yab's own examples write it, and
  why one rule each keeps the grammar's six conflicts. They read the state the
  display view records on the view under the pointer (see the gaps list).

Checked here (Linux, no app_server): the grammar regenerates with the same six
conflicts; all C sources plus the stub bridges build and link; `print
message$`, `a$ = message$` and `"[" + message$ + "]"` compile and run against
the stub as the empty string; the new `g0121` parses and takes its failure at
the activation assertion, which is the stub's expected answer; the CLI suite
stays at 35 / 0 / 7; and `rk_yab.cpp` passes `g++ -fsyntax-only` against Haiku's
public headers (which is how `SetInvokeMessage` was caught -- the list uses
`SetInvocationMessage`). Not checked: anything on app_server -- no click has
reached a widget here, so the event strings, the menu paths and the drop box
form are the next run's business.

What the next Haiku run has to show: GUI 18 / 0 / 0 with `g0121-messages`
passing (a new window reports `_Activated`), and the CLI suite unchanged at
40 / 0 / 2.

Accepted on Haiku (2026-11-28): GUI **18 / 0 / 0** with `g0121-messages`
passing -- a new window does report `_Activated` -- and CLI **40 / 0 / 2**. The
same run started the three manual tests. `m0102-widget-messages` stopped at its
radiobutton with "the widget does not fit into its window": the test's window
was 321 pixels tall and the test's list box ends at y = 490, so the window is
now 520 pixels tall instead. `m0100-alerts` and `m0101-filepanel-popupmenu`
stopped at a syntax error, because `alert`, `popupmenu` and `filepanel` were
never ported; that run was built from a tree that predates round 14 too, so
`g0122-containers` was not in it. Round 15 is those three commands.

**Round 14 (2026-11-28).** Split view geometry and the container getters.

The three container views had only their creation commands; yab's `set` and
`get` forms were missing. Notes:

* Five commands are new: `splitview set id, "divider", position`,
  `splitview set id, "minimumsizes", left, right`,
  `splitview get(id, "divider")`, `tabview get(id)` and `stackview get(id)`.
  They are grammar additions only -- `splitview` and the other two were already
  keywords, and `get`/`set` already follow them -- so the grammar still
  regenerates with exactly six conflicts.
* A split view is registered as a widget now (it was two anonymous views), and
  it keeps what yab's SplitPane keeps: its frame, its orientation, the bar
  thickness, the bar position and the two panes' minimum sizes. Moving the bar
  or setting a minimum lays the two panes out again from that state.
* The bar position counts from the split's left or top edge, as
  `SplitPane::GetBarPosition()` returns it, and is clamped so neither pane
  falls below its minimum -- the same clamp `SplitPane::Update()` applies, and
  the reason `splitview get` can report a number other than the one that was
  set. The panes are opened at their own size, so `draw get "width"` on a pane
  still reports the pane and not the whole split.
* The options are found as yab finds them, by a case-insensitive substring
  (`BString::IFindFirst`): "Divider" and "divider bar" both name the bar, and
  "minimumsizes" matches SplitPane's "MinimumSizes". Any other option is a
  runtime error naming it.
* `tabview get` asks `BTabView` for its own selection, so it follows a tab the
  user clicks; a stack view keeps its page in the widget entry, because its
  pages are RenkuBASIC's own views and not a Haiku control.
* The bar still has no drag handle (see the gaps list). Haiku's `BSplitView`
  moves real child views, while a yab view here is an offscreen bitmap
  composited at a fixed rectangle, so a dragged bar would have to move the
  panes' rectangles and their contents. `splitview set` is how a program moves
  it.

Checked here (Linux, no app_server): the grammar regenerates with the same six
conflicts; all C sources plus the stub bridges build and link; the new `g0122`
runs green against the stub, which repeats the bar clamp so the test exercises
it; `g0115`, the older container test, still runs green; the CLI suite stays at
35 / 0 / 7; and `rk_yab.cpp` passes `g++ -fsyntax-only` against Haiku's public
headers. Not checked: app_server -- no bar has been moved on screen here, so
whether the panes are redrawn where the geometry says they are is the next
run's business.

What the next Haiku run has to show: GUI 19 / 0 / 0 with `g0122-containers`
passing as well as `g0121-messages`, and the CLI suite unchanged at 40 / 0 / 2.
The run that accepted round 13 was built before this round, so it did not
include `g0122`; the two rounds are checked together next time.

Accepted on Haiku (2026-11-28, commit `361cac6`): GUI **19 / 0 / 0** with
`g0122-containers` passing -- the split view's bar does move its panes on real
app_server -- and CLI **40 / 0 / 2**. That build is the merge before rounds 15
and 16, so its manual suite still fails the two dialog tests at a syntax error
and `m0102` at the short window; all three are fixed after it (`ea6187a`).

**Round 15 (2026-11-28).** The three dialogs: `alert`, `popupmenu` and
`filepanel`.

The three manual tests found them missing. They are the first commands in this
layer that stop the program until a human answers, which is why they were left
for a round of their own. Notes:

* `alert text$, button$, icon$` is yab's one-button alert. The icon word is
  matched anywhere in the string, case-insensitively, in yab's order (info,
  idea, warning, stop) and anything else is an empty alert. `Go()` blocks until
  a button is pressed and deletes the alert then, exactly as yab's call relies
  on.
* `popupmenu x, y, "item|item|--|item", "view"` builds a `BPopUpMenu`, opens it
  at the point named -- relative to the view, or to the window when the view is
  the window's own name -- and returns the chosen label, or "" when the menu was
  dismissed. "--" is a separator, as in yab. The window is locked only long
  enough to convert the point to screen coordinates, so the menu's own loop is
  never run under the window lock.
* `filepanel mode$, title$, directory$, filename$` returns the chosen path or
  "" when the panel was cancelled. `BFilePanel` only reports by message, so the
  target is a looper of our own that records the path and releases a semaphore
  the caller waits on; `B_CANCEL` releases it with an empty answer. The mode is
  yab's, matched by substring with the longest form first, so
  "Load-File-and-Directory" is not read as "Load-File". The fourth argument is
  the name a save panel starts with; it is `SetSaveText` for a save and unused
  for the other modes, as in yab.
* The three of them start the application themselves, because a program may
  raise an alert before it opens a window.
* yab's five-argument `alert` *function* (`alert text, b1, b2, b3, icon`
  returning the button number) is not in the grammar: it needs five arguments
  and the interpreter's function dispatch stops at four. Its older
  three-argument `filepanel` is not in the grammar either, for a different
  reason -- side by side with the four-argument rule the ',' after the third
  argument is genuinely ambiguous, a seventh shift/reduce conflict -- and the
  four-argument form is the one current programs pass anyway. See the gaps
  list.

Checked here (Linux, no app_server): the grammar regenerates with the same six
conflicts (the three-argument `filepanel` rule was tried beside the four-
argument one and removed for this reason, and giving ',' a precedence to state
that shift resolves it silently resolved three of the pinned six, so that way
is closed too); all C sources plus the stub bridges build and link; a probe
script with `alert`, `filepanel` and `popupmenu` parses and runs against the stub
(which answers 1 and ""); the CLI suite stays at 35 / 0 / 7; `g0122` still runs
green; and `rk_yab.cpp` passes `g++ -fsyntax-only` against Haiku's public
headers, which is where `BAlert`, `BFilePanel`, `BPopUpMenu::Go` and the
`create_sem`/`BMessenger` calls were checked. Not checked: app_server -- no alert
has been pressed, no popup opened and no panel shown here, so a real click is
the next run's business.

The first Haiku build of this round stopped at the link instead: five undefined
`BFilePanel` symbols (`BFilePanel`, `Show`, `Hide`, `SetPanelDirectory`,
`SetSaveText`). `BFilePanel` is Tracker's, and it lives in `libtracker`, not in
`libbe`, so the build has to link the tracker kit as well. CMake now finds
`libtracker` beside the other kits, fails with a clear message when it is
missing, and the link line matches yab's own `-lbe ... -ltracker ...`.

What the next Haiku run has to show: GUI 19 / 0 / 0, and the three manual tests
(`m0100`, `m0101`, `m0102`) running to the end by hand.

**Round 16 (2026-11-28).** The audio commands, and the tests that go with the
two sound files now in `tests/`.

yab's audio family was missing entirely, so there was nothing for an audio test
to call. The round ports the commands and then tests them. Notes:

* Five commands and three getters: `sound play file$, loop` and
  `mediasound play file$` (both functions returning 1 when the file started),
  `sound stop n`, `sound wait n`, `mediasound stop n`, `loudness set volume` and
  `loudness get`.
* Only one sound plays at a time, which is why yab's stop and wait commands take
  an argument nothing uses: starting a sound stops the previous one.
* `sound` goes through the game kit -- `BFileGameSound`, which plays WAV files
  and loops them -- and `sound wait` is yab's pause toggle: it pauses a playing
  sound and resumes a paused one. `mediasound` goes through the media kit: the
  first track of the file that decodes to raw audio is fed to a `BSoundPlayer`
  by its buffer callback, so MP3 and everything else the media kit decodes
  plays, and the player is told when the track runs out. `loudness` is the audio
  mixer's `B_MASTER_GAIN` parameter, read and written through its parameter web
  and clamped by the mixer's own minimum and maximum.
* The scanner gets the words by trailing context, as the other command families
  do: `sound`, `mediasound` and `loudness` are keywords, but `play`, `stop` and
  `wait` only are directly after `sound` or `mediasound`, and only when the word
  really ends there -- a variable called `stopwatch` still scans as a variable.
  The shared `get` rule also learned to end a line, because `loudness get` is a
  getter with no argument at all.
* `sound play`'s file is a plain path (the game kit takes one), while
  `mediasound play` needs an `entry_ref` first. A missing file, a file that is
  not audio, a file with no audio track and a missing audio output are runtime
  errors naming the command, not a silent zero.
* The build now links `libgame` and `libmedia` as well as `libbe` and
  `libtranslation`; CMake fails with a clear message if any of the four is
  missing.

Tests:

* `tests/gui/g0123-audio.yab` starts the short WAV once, pauses and resumes it,
  stops it, plays it looping and stops it, plays it through the media kit and
  stops it, stops both players a second time (stopping nothing must not fail),
  reads the master gain and checks it is plausible. It cannot hear anything, so
  it proves the commands run and leave no stuck player, not that the sound is
  audible.
* `tests/manual/m0103-audio.yab` is the listening test: it prints seven steps
  and waits between them, so a person can confirm the WAV plays once, loops,
  pauses, resumes and stops, and that the MP3 decodes through the media kit.
  A media kit without an MP3 decoder stops the program at step 6, after the WAV
  steps have passed.
* The runner learned two things for these: an `@data:` directive that copies
  files from `tests/` into the test's own scratch directory (`@data: INTRO.WAV`,
  or several names), because every test runs in a fresh directory, and an
  `audio` capability probe that plays `tests/INTRO.WAV` once and reads the
  master gain. A machine without a sound device reports `SKIP` for the group
  instead of failing it.

Checked here (Linux, no app_server): the grammar regenerates with the same six
conflicts; all C sources plus the stub bridges build and link; the CLI suite
stays at 35 / 0 / 7; `g0123` and `m0103` both run to the end against the stub
(which answers 1 to the players and 0.5 to the gain), `g0123` failing only its
fixture check when the WAV is not beside it; the `gui` and `manual` suites skip
both on the stub as `requires audio`; and `rk_yab.cpp` passes `g++ -fsyntax-only`
against Haiku's public headers, which is where `BFileGameSound`,
`BSoundPlayer`, `BMediaFile`/`BMediaTrack` and the parameter web calls were
checked. Not checked: no sound has been heard here, and the MP3 path depends on
the media kit's decoder on the run's machine.

What the next Haiku run has to show: GUI **20 / 0 / 0** (the 19 from round 14
plus `g0123-audio`, or 19 passed and one skipped if the audio probe fails), the
CLI suite unchanged at 40 / 0 / 2, and `m0103-audio` played by hand with the
seven steps heard.

Accepted on Haiku (2026-11-28, current `main`): CLI **40 / 0 / 2** and GUI
**20 / 0 / 0** with `g0123-audio` passing and the `audio` probe available, so
rounds 15 and 16 both hold. In the manual suite `m0102-widget-messages` and
`m0103-audio` now pass; `m0103` reached step 6 and the media kit decoded and
played the MP3 (`mediasound play` returned 1), with `BMediaTrack::ReadFrames`
printing "Last buffer" (0x80004007) on stderr at the end of the track -- that is
the decoder reporting the end of the file, not a failure. The master gain read
back as -1. Whether the seven steps were actually audible is the listening
check and cannot be recorded here.

The other two manual tests failed inside the tests, not the interpreter:

* `m0100-alerts` stopped at its sixth button with "the widget does not fit into
  its window": the window was 180 pixels tall and the buttons end at y = 209,
  so it is now 240 pixels tall (200, 200 to 420, 440), the same fix `m0102`
  needed.
* `m0101-filepanel-popupmenu` stopped at its load panel, which passed yab's
  four-argument form. That is the form the language now has: the trailing
  suggested name became compulsory in yab 1.8, so software written since 2021
  passes it, empty or not, and the test keeps it in both branches. It began as
  the workaround described in the gaps list, which is why the panel ignores it
  for everything but a save.
  Pressing each of its three buttons, and each of `m0100`'s six, is still a
  human check.

The first Haiku run of the three dialogs then showed `m0100-alerts` passing
(its window had been too short for its own buttons) and `m0101` hanging until
the runner's 300-second timeout, with only "application ready" on stderr. Two
things in the panel did not match yab and are fixed:

* the panel was given a `B_REFS_RECEIVED` message of our own, which is the open
  panel's result but not the save panel's: a save reports `B_SAVE_REQUESTED`
  with a directory and a name. The panel now gets no message of its own, so it
  sends the default one for its mode, and the waiting looper joins a saved
  directory and name into a path the way yab's looper does. `m0101` exercised
  both panels, so the save result was wrong however the load step behaved.
* the title argument was dropped as unusable; it is the panel window's title,
  which is what yab's own panel class sets, so it is set here too.

The next run answered the question the step markers were added for: stderr
showed "step: load panel" and then nothing for the full 300 seconds, so the
wait began and the panel never reported. The panel had been constructed
non-modal, and a normal window opened by a program whose own window covers the
centre of the screen is placed *behind* that window: there was nothing on top
to click. yab's panel is modal -- it passes `true` for `BFilePanel`'s
`modal` argument -- and a modal window is kept above the application's other
windows, so the panel now asks for the same. `BFilePanel` positions itself like
an alert, over the middle of the screen, which is exactly where `m0101`'s
200, 200 to 620, 420 window sits.

`rk_yab_filepanel` also traces itself to stderr now -- the panel is open, the
panel reported a file, a saved name or a cancel, the panel answered -- so a
manual run says where it stopped without the runner's timeout being the only
evidence.

That trace still could not tell a panel that was never shown from one that was
shown and simply never clicked, since both end as the same blocking wait. It
now traces the panel window as well, once right after `Show()` and again at
the moment the panel answers: whether the window is hidden or not, its frame,
and whether it can be locked at all, which proves its thread is still running.
A window that is still hidden, or one that cannot be locked, never reached the
screen; "not hidden" with a sensible frame followed by no answer means the
panel was there and nothing was pressed on it. The wait itself is unchanged
and still blocks the program.

The next run printed none of those lines, not even the old "the panel is open"
one, so the panel was never shown and the wait was never entered: the function
stopped before `Show()`. Its start-up had checked `looper->Run() != B_OK`, and
`BLooper::Run()` answers with the thread it started -- a positive thread id --
not a status, so every successful start read as a failure. The error branch
then deleted a looper whose thread was running, and that is a `debugger()`
call in `BLooper`'s destructor: the program is suspended there, silently, with
no message and no output, which is indistinguishable from the hang it was
supposed to report. The check is now `looper_thread < B_OK`. The function also
traces its start-up steps -- the application is running, the panel's message
looper is running, the panel is created, the panel is set up -- so a future
stop before `Show()` lands on one of those lines instead of on nothing.

That fix was the whole failure. The next Haiku run passed `m0101`: the load
panel returned a file, the save panel a target, and the popup menu a choice
(`picked: [Baz]` after an empty first attempt, which is a dismissed menu and
not a failure). The trace shows the panel window not hidden, with a frame on
screen, before and after the answer -- exactly what the two probes were added
to distinguish. The full run is green: CLI 40 passed, 0 failed, 2 skipped (ffi
and pty); GUI 20 passed; `m0100` to `m0103` all pass.

Two things about the panel are still only human checks: pressing each of
`m0100`'s six alert buttons and of `m0101`'s three buttons, and confirming that
a dismissed panel leaves the view unchanged.

The next slice is the two per-view event getters, `mouse message$` and
`keyboard message$`. Neither is an event on the `message$` queue: in yab both
read state that a view keeps, so they need the display view to record it on the
view the conversation is about.

* `mouse message$ view$` answers yab's "x:y:left:middle:right", the position in
  the view's own coordinates and the three buttons as 1 or 0. The display view
  is the only view the pointer reaches, so on every mouse message it finds the
  named view whose rectangle contains the point and writes the four values
there; a view that was never under the pointer answers zeros, as in yab.
* `keyboard message$ view$` answers the key that is down while that view holds
  the keyboard. yab checks `IsFocus()` and reads a string that `KeyDown` sets
  and `KeyUp` clears, so a program sees a key once per press; that is exactly
  what is implemented. The keyboard belongs to the view that was last clicked,
  because the display view takes the focus and remembers which named view the
  click landed in.
* The key spelling is yab's own, copied from `YabView::KeyDown`: the modifiers
  in its order (`ctrl-`, `command-`, `option-`, `shift-`), then the key's name
  (`enter`, `left`, `f5`, ...), with a printable key standing for itself and
  dropping the modifiers. Programs compare these strings, so the spellings had
  to match rather than be nicer.
* Both parse in yab's no-parenthesis form and in the parenthesised form its
  examples use, because a parenthesised call is the view expression in
  parentheses. One production each, `%prec tARGUMENT`, keeps the budget at the
  same six conflicts.
* The view registry `g_views` is now written under `g_window_mutex`, because
  the window thread walks it on every pointer move while the interpreter thread
  creates and closes views. The lock is still never held across a window lock.
* Pointer moves outside a drag are only delivered to a view that asks for
  them, so a press on the display arms `B_POINTER_EVENTS` for the rest of the
  drag; before the first click on a view its mouse state stays at zeros.

`tests/manual/m0104-mouse-keyboard` prints every changed mouse state and every
key press and release, and a human confirms the coordinates, the button flag,
the key names and the empty string on release.

Checked here (Linux, no app_server): the grammar regenerates at the same six
conflicts under `%expect 6`; `rk_yab.cpp` compiles against the Haiku headers;
the C sources and the stub bridges build and link; the CLI suite is 35 passed,
0 failed, 7 skipped as before; and a stub run parses and executes all five
spellings -- `mouse message$(v$)`, `mouse message$ v$`, `keyboard message$(v$)`,
`keyboard message$ "..."` and the literal-argument form -- returning the empty
string the stub answers.

What only the maintainer can check: that the pointer state updates while the
pointer moves, that the keyboard follows the click, and that `m0104` finishes
with Done. `m0104`'s window is 500x300 at 200, 200, tall enough for its view
and the button row under it; the same arithmetic is what made `m0100`'s window
come up one row short once already.

The next Haiku run passed `m0104` and the rest of the suite unchanged: CLI 40
passed, 0 failed, 2 skipped; GUI 20 passed. Its stdout shows the pointer state
changing as the pointer moved over the view (`mouse: 69:202:0:0:0` through
`mouse: 55:239:0:0:0`), so the display view's pointer tracking and the per-view
`mouse message$` getter both work. The run's report keeps the last ten lines
only, so it cannot say whether the button flags or any `key:` line appeared
earlier; those stay human checks.

The next slice is the two yab statements that are still absent, `view remove`
and `view dropzone` -- MouseWorld uses the first, DropWorld the second.

* `view remove "id"` deletes the view and the widgets inside it, and the pixels
  it painted go with it. yab's widgets are children of the view; here they are
  children of the window's display view, placed inside the view's rectangle, so
  the rectangle decides which ones are removed. The view leaves the registry
  under the same `g_window_mutex` the window thread walks it with, then the
  window is composited again without it.
* `view dropzone "id"` marks the view as accepting dragged files. The drop
  itself arrives at the display view, which finds the named view under the drop
  point and appends yab's `"id:_Dropped:path|"`, one per file, to the window's
  `message$` queue; a drop on a view that is not a drop zone is ignored, as in
  yab. A drop point is in the display view's coordinates, which are the
  window's.
* Both are command rules of one string each, after `view`, and keep the grammar
  at the same six conflicts.
* `tests/manual/m0105-dropzone-view-remove` prints every `message$` it sees, so
  a human drags a file onto the yellow view, presses "Remove view" and checks
  that the area turns white and that a further drag prints nothing.
* `g0115-views` now also removes a view and creates it again under the same
  name, which is the part of `view remove` a script can check on its own.

Checked here (Linux, no app_server): the grammar regenerates at the same six
conflicts under `%expect 6`; `rk_yab.cpp` compiles against the Haiku headers;
the C sources and the stub bridges build and link; the CLI suite is 35 passed,
0 failed, 7 skipped; the GUI suite's `g0115-views` is skipped without a GUI.

What only the maintainer can check: that a drag from Tracker reaches the view
and prints the file's path, that the removed view's pixels disappear, and that
`m0105` finishes with Done.

Next slice: yab's `window clear "id"`, which deletes a whole view tree and is
still unparsed here, and `view scale`.

The Haiku run of that commit built cleanly and passed everything it already
passed: CLI 40 passed, 0 failed, 2 skipped; GUI 20 passed, 0 failed, so
`g0115-views` now also removes a view and creates it again under the same name
without complaint, which is the script-checkable half of `view remove`. The
manual suite ran `m0100` through `m0105` and all six passed. `m0105` printed

```
message: [rk_drop_win:_Activated|]
message: [rk_drop_remove|]
view removed
message: [rk_drop_done|]
m0105 done
```

so the remove path works on a real app_server: the button message arrives, the
statement runs, the view is gone by the time the window repaints, and no
`message$` follows the removal. What the output does *not* contain is a
`_Dropped` line: the whole run is only five lines, not a ten-line window, so no
drop was reported before the removal. Either the drag was not made on that run
or `B_SIMPLE_DATA` is not reaching the display view. Until a run shows
`message: [rk_drop_view:_Dropped:/boot/...]`, the drop half of the slice is
unproven and stays a human check: drag a file onto the yellow area and press
Done before Remove view.

If a drag still reports nothing, the next thing to look at is whether the
display view accepts the drag at all -- whether `MessageReceived` sees
`B_SIMPLE_DATA`, and whether `DropPoint()` is already in the display view's
coordinates when the message is delivered to it.

The next slice is still yab's `window clear "id"`, which deletes a whole view
tree and is unparsed here, and `view scale`.

The run of that commit came with a screenshot of `m0105`, and it shows the
problem: the view is there, correctly placed and correctly sized, but it is
plain black with no text, so there was never a yellow area to drag onto.

Black is zeroed memory, which means the view's canvas had no pixels in it at all
when the frame was composited. Drawing into a bitmap that has a child view goes
through app_server, and the connection is buffered: the BeBook's BBitmap chapter
says the views "never get update messages telling them to draw" so nothing
flushes the buffer for them, and `Sync()` "is the only way you can be sure the
image has been completely rendered before you attempt to draw with it". The
bitmap code in this file already calls `BView::Sync()` for that reason
(`draw bitmap`, `bitmap get`), but `refresh_window()` copied the canvas bits
without it, so it read the canvas as it was before the pending drawing ran.

`refresh_window()` now syncs each view before copying it. The `rk_gui` layer has
the same pattern in `sync_frame()`; it is less visible there only because every
graphics primitive flushes separately, so at worst the most recent primitive is
one step behind on screen. Worth fixing the same way when the graphics layer is
next touched.

This is the second thing the screenshot settled: the view really is composited
at its rectangle, which was the part of `view remove` that the remove-then-white
behaviour could not distinguish from "the view was never drawn".

The re-run of the `Sync()` commit built cleanly and passed the same tests: CLI
40 passed, 0 failed, 2 skipped, GUI 20 passed, 0 failed, and `m0100` through
`m0105` passed in the manual suite. `m0105` still printed no `_Dropped` line:

```
message: [rk_drop_win:_Activated|]
message: [rk_drop_remove|]
view removed
message: [rk_drop_done|]
m0105 done
```

The cause was in the drop handler itself, not in the delivery. yab's
`YabView::MessageReceived` compares the drop point against its own frame, and
this port copied that shape, but `BMessage::DropPoint()` does not return a point
in the receiving view's coordinates: it returns the `_drop_point_` field as the
server wrote it, and the BeBook and the Haiku drag-and-drop overview both say
that field is a *screen* coordinate (their own example calls
`ConvertFromScreen()` before using it). The views here are placed in the
window's coordinates, so `view_at()` was handed a screen point -- the window in
`m0105` opens at 150,150, so the point was always at least 150 pixels below and
to the right of the rectangle it should have hit -- and found nothing. The drop
arrived at the display view and was then quietly discarded.

`record_drop()` now converts the drop point with `ConvertFromScreen()` before
resolving the view, and ignores the message unless `WasDropped()` is set, so a
`B_SIMPLE_DATA` that was posted rather than dragged cannot pick a view by its
zero point. No grammar change: still 6 shift/reduce conflicts, `%expect 6`.

The two screenshots that came with this run are of `m0102` and `m0104`. The
overlapping text at the top of `m0102`'s view is the test's own doing: it draws
every message at the same `draw text 10, 40` position with no background fill,
exactly as the original message-loop examples do, so each message overprints
the last. Nothing in the widget or canvas path is wrong there.

The drop still has to be seen on a real app_server: drag a file from Tracker
onto the yellow area of `m0105` before pressing Remove view, and expect
`message: [rk_drop_view:_Dropped:/boot/...]`.

## Round 17: `window clear "id"`

yab has one command for deleting a view tree, spelled twice. In its grammar
`tWINDOW tCLEAR string_expression` and `tVIEW tREMOVE string_expression` both
push `cWINCLEAR`, and `YabInterface::WindowClear()` is what runs for either: the
named view's children are removed and deleted, then the view itself, with its
`DrawClear()` and its entry in the view list. `view remove` therefore already
had the shape of this round; what was missing was the `window clear` spelling
and the case where the name is the window's own.

`window clear "id"` is now a command rule in the grammar after `window set`,
with `cYABWINCLEAR` beside the other yab ids. The runtime goes through one
helper that `view remove` uses too: widgets inside the view's rectangle are
detached and deleted, the view leaves `g_views` under `g_window_mutex`, its
canvas is destroyed, and the window is composited again without it.

yab looks the name up in its view list, where a window's root view is
registered under the window's name as well, so `window clear win$` deletes the
root view and everything in it. Views here are flat -- `view` only ever names
the window a view lives in -- so the window's own name has no view to delete;
instead it empties the window: every view and widget in it goes and the window
stays open, which is what a program clearing its root view ends up with. The
menu bar is a separate structure in this port and stays. A name that is neither
a view nor an open window is a runtime error naming the command.

`tests/manual/m0106-window-clear` checks both spellings by hand: the first
window clears one of two views and leaves the other one drawn, the second
window clears itself by its own name and is then given a fresh Done button,
which shows the window is still usable -- the difference from `window close`.

Checked here (Linux, no app_server): the parser regenerates under `%expect 6`
with bison exiting 0, so the grammar is still at exactly six shift/reduce
conflicts; `rk_yab.cpp` compiles against the Haiku headers; the C sources and
the stub bridges build and link with a stub for the new entry point; the CLI
suite is 35 passed, 0 failed, 7 skipped; `--check` accepts `m0106` with no
compatibility problems.

What only the maintainer can check: that clearing one view leaves the other
view's text and colour alone, that clearing by the window's name leaves an
empty but working window, and that `m0106` finishes with Done.

Next slice: `view scale`, and the remaining `window` statements yab has and this
port does not (`window set` properties beyond title and flags).

The Haiku run of that commit built cleanly and passed everything except the new
manual test: CLI 40 passed, 0 failed, 2 skipped; GUI 20 passed, 0 failed; and
`m0100` through `m0105` all passed, including the drop that `m0105` had been
waiting for (`message: [rk_drop_view:_Dropped:/boot/home/Desktop/keys.bas|]`) --
the `ConvertFromScreen()` fix is confirmed on a real app_server.

`m0106` stopped with

```
message: [rk_clear_one|]
view cleared
message: [rk_clear_one|]
Error: window clear: 'rk_clear_a' is not a view or an open window
```

That is the test's own shape, not the command. The button sits outside the view
it clears, so it survives, and the run shows it was pressed twice: the second
press asked for a view that the first one had already deleted. yab behaves the
same way there -- `YabInterface::WindowClear()` calls `Error(window, "VIEW")`
when the view list has no such name -- so the error is correct and the script
now guards it: `cleared` makes the button act once and a second press prints
"the view was already cleared". The message queue itself is fine; `rk_yab_message()`
appends a window's queue and clears it under the window lock, so one event
cannot be read twice.

The re-run passed everything: CLI 40 passed, 0 failed, 2 skipped; GUI 20
passed, 0 failed; manual `m0100` through `m0106` all passed. `m0106`'s log shows
the guard doing its job and the whole round working on a real app_server:

```
view cleared
message: [rk_clear_one|]
the view was already cleared
message: [rk_clear_done|]
press Clear the window, then Done
message: [rk_clear_win2:_Activated|]
message: [rk_clear_all|]
window cleared
message: [rk_clear_done2|]
m0106 done
```

The extra press again came before Done -- the button is clicked twice in a row,
not once -- so the double press is the tester's own habit rather than a
duplicated event. The second window reports one `rk_clear_all|`, `window
cleared`, and then a Done button that was created after the clear answers,
which is the part that shows `window clear` empties a window without closing
it. Both spellings of the command are now confirmed.

Next slice: `view scale`, and the remaining `window set` properties.

## Round 18: `view scale "id", "option", value`

yab's rule is `tVIEW tSCALE string_expression ',' string_expression ',' expression`,
and `YabInterface::Scale()` looks the view up in its view list, calls
`SetScale(value)`, then `Invalidate()` and `Sync()`. The option string is
accepted and then ignored: the code that would have rejected anything but
"Scale" is commented out in the shipped source, so `view scale v$, "whatever", 2`
works in yab.

The same three things happen here. The command rule sits after `view dropzone`
and pushes `cYABVIEWSCALE`; the runtime resolves the view, scales the BView that
draws into its canvas, invalidates and syncs it, and composites the window
again. `BView::SetScale()` changes the coordinate system rather than the
pixels, so the scale applies to the drawing done afterwards -- text and shapes
drawn after the call are scaled and moved by the same factor -- while whatever
was already in the view keeps the size it was drawn at. That is what yab
produces too, since its views draw the same way.

A scale of 0 is refused with an error: it is not a transform anything can be
drawn with, and yab's own arithmetic would divide by it. Negative values are
passed through, as in Haiku, where they mirror the coordinates.

One difference follows from the view model already recorded for `view remove`:
widgets here are children of the window's display view placed inside the view's
rectangle, so a button in a scaled view stays where it is. In yab it is a child
of the view and would be scaled with it. Nothing in the yab examples depends on
that; it is noted rather than papered over.

`tests/manual/m0107-view-scale` draws "1x here", then a 1x, a 2x and a 3x text
on demand, so a human can see each one arrive at twice and three times the
position and size while the earlier text stays put, and that the view keeps its
rectangle and the buttons outside it are untouched.

Checked here (Linux, no app_server): the parser regenerates with bison exiting
0 under `%expect 6`, so the grammar is still at exactly six shift/reduce
conflicts; `rk_yab.cpp` compiles against the Haiku headers (`BView::SetScale()`
included); the C sources and the stub bridges build and link; `view scale` runs
end to end on the stub interpreter and `--check` accepts `m0107` with no
compatibility problems; the CLI suite is 35 passed, 0 failed, 7 skipped.

What only the maintainer can check: that the text drawn after `view scale`
really is scaled and moved, that the earlier text does not change, and that
`m0107` finishes with Done.

Next slice: the remaining `window set` properties, and `view`'s
`count`/`get` family where yab has one.

The Haiku run of that commit built cleanly and passed everything: CLI 40
passed, 0 failed, 2 skipped; GUI 20 passed, 0 failed; manual `m0100` through
`m0107` all passed, with `m0107` printing `scale 2`, `scale 3` and `m0107 done`.

Three screenshots of `m0107` show the scale doing the three things the command
model predicts. At 1x the view holds only "1x here". After the 2x button, "2x"
appears at twice the size and at twice the distance from the view's origin,
while "1x here" keeps its original size and place. After the 3x button, "3x" is
three times the size and sits nearer the top-left corner, with the 2x text
unchanged below it. The four buttons along the bottom are outside the view and
keep their size and position throughout.

## Round 19: the rest of `window set`

yab's `window set "id", "option", "value"` reaches
`YabInterface::WindowSet(option, value, window)`, which handles five options:
`Flags`, `Look`, `Feel`, `Workspace` and `Title`. It matches the option with
`BString::IFindFirst()`, so the comparison ignores case and finds the text
anywhere in the string. `Title` and `Flags` were already here; this round adds
`Look`, `Feel` and `Workspace` to the same command, so the grammar is untouched
and stays at exactly six shift/reduce conflicts.

The values are yab's: `document`, `titled`, `floating`, `modal`, `bordered` and
`no-border` for `look`; `normal`, `modal-app`, `modal-all`, `floating-app` and
`floating-all` for `feel`; `all`, `current` or a workspace number from 1 for
`workspace`. Names and values are compared whole and without case, which is how
yab behaves; a whole-word comparison rather than yab's substring search is
deliberate, so `no-border` is not taken for `bordered` and `floating-all` for
`floating-app`.

`SetLook()` and `SetFeel()` talk to the app_server and work on a window that is
already on screen: the app_server allocates or drops the decorator, so
`look "no-border"` visibly removes the tab and frame and `look "titled"` puts
them back. Their status is checked and reported, where yab ignores it.

`workspace` has one difference from yab. yab maps `Current` to
`B_CURRENT_WORKSPACE`, which is `0` in Haiku, and hands `0` to
`SetWorkspaces()`, which hides the window from every workspace -- a yab bug, not
a behaviour worth copying. Here `current` keeps the first workspace the window
is already on. `all` is `B_ALL_WORKSPACES`, a number `n` is workspace `n` alone.
Haiku's `SetWorkspaces()` ignores everything for a window whose feel is not
normal, which is a kit rule and matches what yab gets.

`tests/manual/m0108-window-set-properties` opens a window and a second one
behind it, with buttons for each property: no border and titled for the look,
floating and normal for the feel, all spaces and space 1 for the workspace,
plus the older title and flags so they keep working alongside. A human can see
the tab go and come back, the window stay in front or drop behind, and the
window follow or leave the workspace.

Checked here (Linux, no app_server): the parser still regenerates with bison
exiting 0 under `%expect 6`, so the grammar is still at exactly six
shift/reduce conflicts (it did not change); `rk_yab.cpp` compiles against the
Haiku headers, `BWindow::SetLook()`, `SetFeel()` and `SetWorkspaces()` included;
the C sources and the stub bridges build and link; `--check` accepts `m0108`
with no compatibility problems; the CLI suite is unchanged.

What only the maintainer can check is everything the manual test lists: the tab
disappearing and returning, the window floating above the other and dropping
behind, the workspace bits taking effect, and the title and vertical lock.

Next slice: the other `window set` arities yab has and this port does not
(`window set "id", "maximize"` and the other action-only options, the
`ResizeTo`/`MoveTo`/`MinimumTo`/`MaximumTo` pair form, and the
`BGColor`/`HighColor`/`LowColor` colour form), and `view`'s `count`/`get`
family where yab has one.

## Round 20: the remaining `window set` arities

yab's grammar has three `window set` arities, and they reach four different
`WindowSet()` overloads: `window set "id", "option"` is
the action-only `WindowSet(option, window)`, `window set "id", "option",
"value"` is the property form of round 19, and `window set "id", "option",
x, y` is `WindowSet(option, x, y, window)`. This round adds the first and the
third. The grammar keeps its shape from yab -- the same three productions in the same order -- and still has exactly six shift/reduce conflicts: adding
them needed no change to `%expect 6`.

The action-only form sends `maximize` to `Zoom()`, `minimize` to
`Minimize(!IsMinimized())` -- a toggle, as yab has it -- `activate` and
`deactivate` to `Activate(true)` and `Activate(false)`, and
`disable-updates`/`enable-updates` to `DisableUpdates()` and
`EnableUpdates()`. `Zoom()` and `Activate()` are the messages the zoom box and
the window frame would send, so a window maximized this way is the same
maximized window.

The pair form sends `resizeto` to `ResizeTo()` and `moveto` to `MoveTo()`,
both in pixels. `minimumto` and `maximumto` read the limits with
`GetSizeLimits()`, change only the axis they name and write them back with
`SetSizeLimits()`, which is exactly yab's sequence, so setting a minimum does
not undo an earlier maximum. A name that is not one of the four is a runtime
error naming the option; yab does the same with `ErrorGen("Unknown option")`.

The `BGColor`/`HighColor`/`LowColor` form is not a fourth `window set` arity:
yab's grammar comments out `window set "id", "option", r, g, b` and sends
`draw set "option", r, g, b, "name"` to the same `WindowSet()` overload. The
view half of that was already here; this round adds yab's fallback, so a name
that is not a view is looked up in the bitmap list and takes `highcolor` and
`lowcolor` there (a bitmap has no background, and yab rejects `bgcolor` for
it). Canvases need nothing extra, because in this port a canvas is a view.

`tests/manual/m0109-window-set-arities` opens one window with buttons for the
actions and the sizes, and for the three colours on a view and on a bitmap.
The text it draws stays in the view while the view's background changes, so
the colour form is visible as well as printed.

Checked here (Linux, no app_server): bison exits 0 under `%expect 6`, so the
grammar is still at exactly six shift/reduce conflicts; `rk_yab.cpp` compiles
against the Haiku headers, `GetSizeLimits()`, `SetSizeLimits()`, `Zoom()`,
`Minimize()` and `Activate()` included; the C sources and the stub bridges
build and link; `--check` accepts `m0109` with no compatibility problems; the
CLI suite is unchanged.

What only the maintainer can check is everything the manual test lists: the
zoom filling the screen, the resize and the move, the size limits holding, the
minimize going to the Deskbar and coming back, the delayed drawing while
updates are off, the dimmed frame for a second, the background and text
colours, and the bitmap accepting a colour.

Next slice: `view`'s `count`/`get` family where yab has one.

## Round 21: what the first Haiku run of `window set` showed

The maintainer ran `m0108` and `m0109` on Haiku. In `m0109` the four size and
position buttons worked (`maximize`, `resize`, `move`, `minimize`), as did
`freeze`, `dim`, `BG sky`, `BG white` and `Text red`. `Limits` and `Bitmap red`
changed nothing on screen. In `m0108` `No border` removed the frame and the
other buttons left the window looking normal, and `All spaces` did nothing.

Reading Haiku's own code explains the two silent cases. `BWindow::SetWorkspaces()`
(`src/kits/interface/Window.cpp`) returns `void` and begins with

	if (fFeel != B_NORMAL_WINDOW_FEEL)
		return;

so a window that was left with a floating or modal feel is never put on
workspaces, and nothing says so. That is a yab trap too, but here the command
now reports it: `window set "id", "workspace", ...` refuses a window whose feel
is not normal and says why, so a program that sets a feel and then a workspace
sees the reason rather than a window that quietly stays where it was. The
manual test now also prints what to do to see each of the feel and workspace
properties, and says that the workspace check needs more than one workspace.

`Limits` was correct and invisible. `Window::SetSizeLimits()` ends with
`_ObeySizeLimits()`, which only resizes the window when it is already outside
the new limits; otherwise the limits show up only while the edges are dragged.
`ResizeTo()` is held to them (`Window::ResizeBy()` clamps against every window
in the stack), so `m0109` now reads the limits back and then resizes past both
of them: 900 by 900 stops at 700 by 450 and 400 by 300 stops at 500 by 350,
with the printed sizes matching.

`Bitmap red` cannot be visible: a bitmap takes `highcolor` on its child view,
and yab has no command that draws into a bitmap, so the only thing to check is
that the colour is accepted instead of failing on the bitmap name. The test's
comment and printed line now say that.

To read the limits back, `window get` gained yab's four size-limit options:
`minimum-width`, `minimum-height`, `maximum-width` and `maximum-height`, in the
same frame pixels `minimumto` and `maximumto` take. yab reads them with
`GetSizeLimits()` exactly as this does; the rest of yab's `window get` options
(`exists`, `minimized-to-deskbar`, `workspace`) are still to come, with the
`view` `count`/`get` family.

Checked here (Linux, no app_server): bison exits 0 under `%expect 6` (the
grammar did not change); `rk_yab.cpp` compiles against the Haiku headers,
`BWindow::Feel()`, `GetSizeLimits()` included; the C sources and the stub
bridges build and link; `--check` accepts `m0108` and `m0109` with no
compatibility problems; the CLI suite is unchanged.

Next slice: `view`'s `count`/`get` family where yab has one, and the rest of
`window get`.

## Round 21 on Haiku

The Haiku run of `dadb444` built cleanly and passed everything: CLI 40 passed,
0 failed, 2 skipped; GUI 20 passed, 0 failed, 0 skipped; `m0108` and `m0109`
both passed. `m0108` printed `look: titled` and `workspace: all` after those
buttons and no workspace error, so the window's feel was normal and
`SetWorkspaces()` really was called. The screenshots from the same session show
the no-border window with its buttons still in place, and the titled window
with the second window drawn over it.

## Round 22: `view get` and the rest of `window get`

yab has no `view count`: its only view getter is `ViewGet()`, which is
`view get "id", "option"` and returns a number. This round adds it with yab's
options: `position-x` and `position-y` (the view's frame inside its window),
`width` and `height` (counting both end pixels, as yab's `IntegerWidth()` does,
so a view drawn from 10 to 110 is 101 wide), `exists` and `focused`.

Two of those need a note. `exists` is settled before the view is looked up, so
a name that is not a view answers false instead of being an error, which is
exactly what yab does. `focused` is always false here: a view is drawn into an
offscreen bitmap and blitted, so it is not a child of the window and can never
take the keyboard focus; yab's plain views do not take it either unless they
were made navigable.

`window get` gained yab's two remaining ordinary options, `exists` (false for a
name that is not open, settled before the lookup, as in yab) and
`minimized-to-deskbar` (`IsMinimized()`). yab's third remaining option,
`workspace`, is left out: its `WindowGet` answers it with `current_workspace()`,
a screen-wide value whose definition is not in the yab sources here, and it does
not report the window's own workspaces, so guessing at it would be worse than
leaving it out.

The grammar takes one new function production next to `window get`,
`view get "id", "option"`. It carries `%prec tARGUMENT`, as the other two-string
getters do: without it the rule adds a seventh shift/reduce conflict of the
familiar kind (`view get "a", "b" + "c"` -- the second argument can be read as
the left side of a string concatenation), and with it the grammar is back at
exactly six under `%expect 6`.

`tests/gui/g0104-view-get` is a new test that checks the numbers directly: a
view from 10, 20 to 110, 70 answers 10, 20, 101 and 51, an open view and an open
window exist, a missing view and a missing window do not, a drawn view is not
focused, a window starts on screen, `minimize` reports itself through
`minimized-to-deskbar`, and the second `minimize` brings it back.

Checked here (Linux, no app_server): bison exits 0 under `%expect 6`, so the
grammar is still at exactly six shift/reduce conflicts; `rk_yab.cpp` compiles
against the Haiku headers, `BView::IsFocus()` and `BWindow::IsMinimized()`
included; the C sources and the stub bridges build and link; `--check` accepts
`g0104` and the earlier manual tests with no compatibility problems; the CLI
suite still passes what Linux can run (35 passed, 0 failed, 7 skipped). The new
test can only be run on Haiku, and its `minimized-to-deskbar` half needs a
Deskbar.

Next slice: yab's `pcworkspaces()` and its `workspace` window getter, or the
next gap in the compatibility notes.

## Round 21's second Haiku run

The maintainer ran `dadb444` again, this time leaving the window up long enough
to take six screenshots. CLI 40 passed, 0 failed, 2 skipped; GUI 20 passed,
0 failed, 0 skipped; `m0109` passed; `m0108` was killed by the runner after its
300 s timeout with `flags: not-v-resizable` as the last line. The loop was
still answering buttons at that point -- every press had printed its line --
and the six screenshots span four minutes, so the run ran out of time before
Done rather than failing. Both manual tests now allow 900 s, and each says why.

The screenshots settle the look/feel question the first run left open. In
order: the titled window; after "No border", no tab and no frame with the view
and all its buttons untouched; after "Floating" and "Normal", that same
no-border frame unchanged, which is right because a feel changes stacking and
not the look; after "Titled", the tab is back with the window's title on it;
and after "All spaces" the window is still on the current workspace. The
stacking and workspace halves still need the other window to be clicked and a
second workspace to exist, so a single screenshot cannot confirm them.

## Round 22 on Haiku

`cd2ae97` built clean and passed CLI 40/0/2 and every manual test, m0108
included -- three minutes of clicks stayed inside the new 900 s budget, and its
log ends `flags: not-v-resizable`, `rk_set_done|`, `m0108 done`.

`g0104-view-get` did not pass, and the way it failed is the useful part. It
printed nothing at all, and the runner reports `timeout after 30s` -- but the
team that was killed was 54872, and m0105 later found
`renkubasic-54872-debug-30-11-2026-11-53-15.report` on the Desktop. A debug
report is only written when a team faults, so `g0104` segfaults and the crash
alert keeps it from exiting, which the runner sees as a timeout. Nothing in the
test's stdout says where, because `assert_eq` only prints a failing value.

So `g0104` now prints every getter's value as it reads it (`view get
position-x: 10` and so on) and a `step:` line before and after each minimize.
The next run stops on the exact statement. Two things in the bridge were
tightened while looking: `minimized-to-deskbar` now reads `IsMinimized()` under
the same `LockWithTimeout` the frame getters take, and `focused` reports an
error instead of reading through a view that has no `BView`. The test also
waits half a second after opening the window before minimizing it, which the
manual test does implicitly by being clicked first.

The filtered run answered it: `g0104` printed every value up to `view get exists
(no such view): 0` and then faulted, and the report Haiku wrote put the fault at
`BView::IsFocus() const + 0x13`, called from `rk_yab_view_get_number`. So
`focused` was asking a real question of the wrong object. yab's view is a child
view of a window, where `IsFocus()` is meaningful; a view here is a bitmap drawn
into the display view, and libbe walks into its debugger when it is asked --
focus belongs to the window's focus view, which a bitmap's owner never has.

`focused` stays, because yab has it and programs ask it, and now answers false
without touching libbe -- exactly what yab reports for a child nobody focused.
The rest of the run already read correctly: 10, 20, 101, 51 for the frame and 1
and 0 for the two `exists`.

## Round 23

Two things came out of the g0104 chase that did not belong in the bridge. The
`LockWithTimeout` around `minimized-to-deskbar` was added on the guess that the
fault was an unlocked read of a flag the window's thread changes; the debug
report put the fault in a view's `BView::IsFocus()` instead, and
`IsMinimized()` reads a flag the window keeps for itself, which is how yab
reads it too. The getter reads it straight again. The `!view->view` guard went
when `focused` stopped asking libbe at all. What stays of that round in
`rk_yab_view_get_number` is the comment, because a reader still has to know why
the option does not call `IsFocus()`.

The workspace calls are the next gap. yab's `pcworkspaces` is a zero-argument
function written without parentheses; it answers `count_workspaces()`, the
number of workspaces the Workspaces preference sets up, and no window has to be
open. `window get "id", "workspace"` is yab's other workspace call: it ignores
the window and returns `current_workspace()`, which counts from 0, while
`window set ... "workspace"` counts from 1. Both numbers are passed through as
yab reports them, because a program that worked under yab has to read the same
numbers here.

The grammar gained one keyword token and one numeric-function production, so
`%expect 6` still holds. `g0104` prints both answers, asserts that the screen
has at least one workspace and that the current one is among them, and uses
`pcworkspaces` in an expression, which is how the keyword reaches the scanner.

Checked here (Linux, no app_server): bison exits 0 with six shift/reduce
conflicts; `rk_yab.cpp` compiles against the Haiku headers; every C source plus
the stub bridges compiles and links; a small program prints `pcworkspaces: 4`
and `window get workspace: 2` through the stub, which is what the stub answers;
`--check` reports 0 possible problems for `g0104`; the CLI suite is unchanged at
35 passed, 0 failed, 7 skipped (Haiku: 40/0/2). The new statements can only be
confirmed on Haiku, where both numbers come from the real screen.

## Round 24: `draw image`

Round 23's run on Haiku built clean and passed everything: CLI 40 passed, 0
failed, 2 skipped; GUI 21 passed, 0 failed, 0 skipped, with `g0104` among them,
so both workspace numbers come from the real screen and the `focused` getter
answers 0 without faulting. The manual suites m0100 to m0109 passed as well.

`draw image` is the next gap. It is yab's way to put a picture file on a view:
the file is read through the translation kit, so whatever translator exists
(PNG, JPEG, TIFF, …) decides which formats work, and the picture is drawn with
`B_OP_ALPHA` into the view's canvas, which is how yab draws it. A view, a canvas
and a bitmap all answer to it, as they do in yab. Two differences from a
`draw` statement: it is a *function*, written without parentheses, so its value
is the result, and its result is yab's own code rather than a runtime error -- 0
when the picture was drawn, 1 when the file cannot be opened, 2 with no
translator roster, 3 when no translator reads the file, 4 when the translated
bitmap cannot be detached. yab's examples test that number
(`err = draw image 0,0, "img/image.png", "MainView"`), so a file a program
merely probes for must not stop it. A name no view or bitmap answers to is an
error, which is also what yab raises.

The grammar gained one keyword, `IMAGE`, next to `BITMAP`, and one production in
the expression rules. yab makes `image` a keyword everywhere (its scanner rule
is unqualified); here it is a keyword only directly after `draw`, like `set`,
`get` and `remove`, so a program keeps its `image` variable -- one check in this
round's scratch run assigns 7 to `image` after using the command. The
production ends in a string expression, so it would add a seventh shift/reduce
conflict at a following `+`; it carries `%prec tARGUMENT` like the list family's
getters, which states the shift explicitly, so `%expect 6` still holds.

Not ported: the `to` form (`draw image 0,0 to 31,31, file, view`, which yab's
Sokoban and Walk examples use) needs six arguments, and the interpreter's
function dispatch stops at four. Relative paths are resolved from the current
directory; yab also prepends its own application directory, which RenkuBASIC
does not have. And, like every other `draw` command here, the picture reaches
the window at the next `draw flush`, where yab repaints the view at once.

Checked here (Linux, no app_server): bison exits 0 with six shift/reduce
conflicts; flex regenerates `src/flex.c`; `rk_yab.cpp` passes `-fsyntax-only`
against Haiku's public headers; every C source plus the stub bridges compiles and
links; `--check` reports 0 possible problems for the new test; the test itself
runs end to end against the stub and prints 0 for a view, 0 for a bitmap and 1
for a missing file; the CLI suite is unchanged at 35 passed, 0 failed, 7 skipped
(Haiku: 40/0/2). What only Haiku can confirm is that the translators actually
load the PNG the test writes and that the picture lands in the window.

## Round 24 on Haiku

`deb08f3` built clean and passed everything: CLI 40 passed, 0 failed, 2 skipped;
GUI 22 passed, 0 failed, 0 skipped, with `g0124-draw-image` among them, so the
translation kit reads the PNG the test captures with `screenshot`, and the
command answers 0 into a view, 0 into a bitmap and 1 for a file that does not
exist. The manual suites m0100 to m0109 passed as well.

One thing the run does not settle: `g0124` closes its window as soon as its
assertions pass, which is too quick to watch, so the picture is confirmed by the
returned codes and by the files the test captures, not by eye. A manual test
that leaves the window up until a button is pressed, in the m01xx style, would
cover the look of it.

## Round 25: looking at `draw image`

Round 24 settled that `draw image` answers yab's codes, but not that the picture
looks right, and the run showed why: `g0124` closes its window as soon as its
assertions pass, which is too quick for anyone to watch. `m0110-draw-image.yab`
is the manual counterpart. It draws the same picture twice, once straight into a
view and once through `bitmap` followed by `draw bitmap`, and waits for **Done**,
so the two routes can be compared side by side on screen for as long as it takes.

The picture is a new fixture, `tests/fixtures/rk-draw-image.png`, copied next to
the program by the runner's `@data:` line. A shipped file rather than a capture
of the program's own view: `g0124` can capture one because it only needs a PNG
that some translator reads, but a person checking the result has to know what
the picture should look like. The fixture is 120 by 90 and built to fail
visibly: a thin black frame, six vertical colour bands over alternating white
and black bars, and a magenta square in the bars, so a picture that is
stretched, clipped, sideways, upside down or off by a few pixels looks wrong
rather than merely different.

The views are pale grey and label themselves `direct` and `via bitmap`; the
picture sits at 10,30 in both, 120 by 90, with room around it to show whether it
landed where it was asked to. Clicking Done, or closing the window, ends the
program with `m0110 done`.

Checked here (Linux, no app_server): no source file changed, so the grammar is
untouched and still has six shift/reduce conflicts; `--check` reports 0 possible
problems for the new test; run against the stub bridges it prints the fixture's
276 bytes, answers 0 for the view and 0 for the bitmap, and then waits for a
button, which is where the timeout killed it. What only Haiku can show is the
picture itself.

## Round 25 on Haiku

`m0110` was run on Haiku with `--suite manual --filter m0110 --verbose`, and it
passes. The program printed the fixture's 276 bytes, answered 0 for the view and
0 for the bitmap, printed `compare the two views, then press Done`, and the
window stayed up through the activation it took to reach the button; Done ended
it with `m0110 done`.

Watching it settle the thing Round 24 could not: the picture looks right in both
views, and looks the same in both. The black frame is complete on all four
sides, the six vertical colour bands are in order and meet the bars without a
gap, the bars alternate white and black, and the magenta square sits clear of
the frame, a little left of centre, at the same place and size in the `direct`
view and in the `via bitmap` view. No stretching, no clipping, no offset, and
the bitmap route is not mirrored or shifted against the direct one.

The rest of the run was green as before: build clean, CLI 40 passed 0 failed 2
skipped, GUI 22 passed 0 failed 0 skipped, and the manual suite passed from
m0100 through m0110.

## Round 26: `str_replace$` and `localize`

Two more yab tokens that a program could reach and this port could not: the
string function `str_replace$` and the message-catalog switch `localize`. Both
now parse and run. The grammar still has its six shift/reduce conflicts.

**`str_replace$(text$, search$, replacement$)`** is yab's replacement function
(`function.c`, `replaceWordInText`, added 2020.12.02). Its rule is the same as
yabasic's `replace$`: every occurrence, left to right, and what was inserted is
not scanned again, so `str_replace$("aaaa", "aa", "b")` is `bb` rather than
`bbb`. It is therefore the same code path as `replace$`, with the new name as
an alias; a program that spelled it yab's way used to be a syntax error. One
difference is deliberate: yab's helper returns a null pointer when the search
string is empty, which would hand a null string to the rest of the program, and
RenkuBASIC returns the text unchanged instead, exactly as `replace$` does. That
is recorded here and in the test.

**`localize`** is yab's switch for Haiku message catalogs, in the three forms
its ChangeLog gives: `localize` (the application's own catalog), `localize
mime$` (the catalog registered for that signature) and `localize stop` (switch
it off and forget the catalog). The command turns the switch on, `localize
mime$` loads a `BCatalog` for the signature with the user's preferred language,
and `translate$()`/`menu translate$()` look their keys up in it while it is on.
`menu translate$()` splits a menu key on `:`, translating each part, which is
what yab does so that a menu built from translated heads and items keeps its
divided name. An unknown signature is not an error: the switch stays on and the
keys stay as written, as in yab, which also prints `NOK` there — this port
stays quiet instead.

What this round does **not** do: yab also puts every widget label through the
same catalog (`_L()` in its interface layer). RenkuBASIC translates only what
the two translation functions return, so a catalog would change `translate$()`
but not the text on a button. That is in the gaps list rather than hidden.

The tests are `tests/cli/c053-str-replace.yab` and
`tests/cli/c054-localize.yab`. The first pins the replacement rules: every
occurrence, no match, delete, grow, whole words, no overlapping match,
case sensitivity, the empty search, and escapes on both sides. The second pins
that all three `localize` forms run, that an unregistered signature is not an
error, that the switch works inside a loop, and that `translate$()` and `menu
translate$()` answer the key itself with the switch on and off — which is all a
catalog-less port can promise.

Checked here (Linux, no app_server and no catalogs): bison regenerated with
exit 0 and still six shift/reduce conflicts, flex regenerated, the checked-in
`src/bison.c`, `src/bison.h` and `src/flex.c` rebuilt, `rk_yab.cpp`
syntax-checked against the Haiku headers, the local stub build remade, both new
tests pass and report 0 possible compatibility problems under `--check`, and
the CLI suite is unchanged at 35 passed, 0 failed, 9 skipped (the two new tests
need `peek$("os")` to say Haiku, so the local stub skips them; run by hand
against the stub they exit 0). Only Haiku can show that `BCatalog` loads a real
catalog, and only a machine with one installed can show a translation.

## Round 26 on Haiku

The maintainer built `6ead2d1` with `mkdir build && cd build && cmake .. && make`.
All fourteen objects and the link succeeded, so the rewritten `localize` code in
`rk_yab.cpp` and the `BCatalog` include compile against the real Haiku headers,
not only against the header copies used here. The grammar link step reported its
six shift/reduce conflicts, as expected.

* CLI suite: 42 passed, 0 failed, 2 skipped (`c097-ffi` needs ffi,
  `c096-tty-at-colour.sh` needs a pty). The two new tests, `c053-str-replace`
  and `c054-localize`, pass on Haiku, where the runner stops skipping them.
* GUI suite: 22 passed, 0 failed, 0 skipped.
* Manual tests: `m0100` through `m0110` each passed in turn, with their stdout
  and stderr showing the expected messages — the popup and file panels opened,
  the widget messages arrived in yab's format, both audio files played, the
  mouse and keyboard lines appeared, the drop zone reported the dropped path,
  the view and window clears emptied what they should, the three scales
  enlarged later text, the window properties and the set arities changed the
  window as printed, and `draw image` showed the picture in both views.

Still unproven there, and only provable with a catalog installed: that
`localize mime$` loads a catalog and that `translate$()` returns a translation
rather than the key. The Haiku run shows the code path executes without error;
it does not show a translated string.

## Round 27: `launch` and `shortcut`

Two more commands a yab program could write and this port rejected: `launch`
and `shortcut`. Both now parse and run, and the grammar still has exactly its
six shift/reduce conflicts, in the same five states.

**`launch path$`** is yab's `YabInterface::Launch()`. A path that is a
directory is handed to Tracker as a `B_REFS_RECEIVED` message rather than being
started by the roster; anything else goes to `be_roster->Launch(&ref)`; and
when the roster cannot open the target, a string containing `http://`,
`https://`, `file://` or `www.` is retried through the `text/html` handler.
yab reports no error from any of the three paths, and neither does this port:
a target that nothing can open is silently ignored, which is also why the
command always returns success. The roster answers on the launching
application's port, so `launch` starts the shared `BApplication` first if the
program has not opened a window yet, the same way `alert` and the clipboard do.

**`shortcut view$, key$, message$`** is yab's `ShortCut()`. `key$` is either one
character or the modifier letters `s`, `c` and `o` followed by the key, in any
order, and the last character is always the key itself — so `"cs"` is
control-S and `"css"` is control-shift-S. The shortcut is added to the window
that holds the view, and pressing it puts `message$` into the `message$` stream
with no window or view name in front of it. That last detail is yab's: every
widget event is prefixed with its widget name, but a shortcut's text arrives on
its own, and a program that watches for `"save|"` keeps working here.

Two pieces of yab behaviour are kept deliberately. An unknown key string is not
checked against the keyboard layout, exactly as in yab, so a key Haiku cannot
type simply never fires. And `AddShortcut()`'s result is ignored: a key already
used by the window is no reason to stop the program, which is what yab does.
The key presses that can actually fire are a subset, as yab's documentation
says: it compares `shortcut` with a menu shortcut and notes that command -X,
-C, -V, -A, -W and -Q are not available. yab hands the modifier letters straight
to `BWindow::AddShortcut()`, and Haiku completes them with `B_COMMAND_KEY`
unless `B_NO_COMMAND_KEY` is passed, so a yab shortcut is a Command+key
shortcut. Haiku also looks shortcuts up only for the key presses its keymap
translates into characters: a Control or Option combination arrives as a
control character or an accent, or as `B_UNMAPPED_KEY_DOWN`, and none of those
reach the lookup. So `"cs"` and `"oa"` never fire -- the same wall yab
documents for the menu combinations "SO", "SC" and "SCO" -- while `"s"` is
Command+S and `"ss"` is Shift+Command+S, where Command is whichever key the
active keymap maps to it -- Alt on a stock Haiku keymap, and the Windows/Linux
compatibility setting in the Keymap preference moves it onto Ctrl. Terminal
even goes further and maps Ctrl+C to Alt+C inside its own window. None of that
touches this port: `shortcut` and the menus ask for `B_COMMAND_KEY`, and the
keymap decides which physical key carries it, which is why the manual test and
these notes never name one.

The level of key detection this version aims at is therefore yab's own: 7-bit
ASCII characters, the function keys, and the named keys such as ESC and DEL,
with Command and Shift+Command reaching the menus and `shortcut`.
Everything beyond that -- UTF-8 input, media keys, and the Control and Option
combinations -- is out of scope for now. The place for it is a future `GETKEY$`
keyword that reads `B_UNMAPPED_KEY_DOWN` and the keymap directly, rather than
stretching `BWindow`'s shortcut list past what yab ever did.

The tests are `tests/cli/c055-launch.yab` and one manual test each:
`tests/manual/m0111-launch.yab` and `tests/manual/m0112-shortcut.yab`. The CLI
test pins that `launch` parses with a literal, a variable and a computed path,
inside a loop and in the parenthesised `launch("...")` spelling, and that a
target nothing can open is not a runtime error. `m0111` shows the two cases
that do work — Tracker on the home folder, a text file in its handler — and
that a missing path stays silent. `m0112` gives a window two shortcuts and
asks a person to press them, because only a real key press can prove that the
modifier letters were read the way yab reads them.

Checked here (Linux, no app_server): bison regenerated with exit 0 and six
shift/reduce conflicts (one state with two), flex regenerated, the checked-in
`src/bison.c`, `src/bison.h` and `src/flex.c` rebuilt, `rk_yab.cpp`
syntax-checked against the Haiku headers, the local stub remade with the two
new bridge functions stubbed out, `c055-launch.yab` exits 0 under the stub and
reports 0 possible compatibility problems under `--check`, and the CLI suite is
35 passed, 0 failed, 10 skipped (the new test needs `peek$("os")` to say Haiku,
so the stub skips it). Both manual tests pass `--check` apart from yabasic's
standing `instr()` version warning, which `g0121` also produces. Only Haiku can
show that Tracker opens, that a file reaches its preferred application, and
that a shortcut fires.

## Round 27 on Haiku

The build was clean, the CLI suite 43 passed, 0 failed, 2 skipped (`c055-launch`
is no longer skipped), the GUI suite 22 passed, and `m0100` to `m0110` passed
again with the new ranges.

`launch` works: `m0111` put Tracker in front of the test window on
`/boot/home`, which the transcript shows as `rk_launch_win:_Deactivated` and
`_Activated` around it, opened the text file through its handler the same way,
and stayed quiet for the missing path.

`shortcut` fired nowhere, and the first reading of that was wrong. `m0112`
pressed control-S, control-shift-S, option-A and a bare Q, and none of the four
produced a message. Read as a registration problem, the port was changed to
pass `B_NO_COMMAND_KEY`; the next run fired the bare Q and still none of the
others. That result is what yab's own code and documentation describe: yab
passes the modifiers through unchanged, so Haiku makes every shortcut a
Command+key one, and only the subset of key presses that the keymap turns into
characters can reach the shortcut lookup at all. Command is part of that
subset; Control and Option are not. The registration is back to yab's, and
`m0112` now asks for Command+S and Shift+Command+S, prints "both shortcuts
fired" when they both arrive, and names the one that did not otherwise. That
run came back green: `message: [save|]`, `message: [save all|]`, then
`rk_sc_done|`, `both shortcuts fired`, exit 0. So a yab shortcut is a
Command+key shortcut on Haiku, its text arrives in `message$` with no window
name in front, and the modifier letters are read the way yab reads them.

The transcript of that run still shows the old prompt line, "press Cmd+S", so
it was built from `6723492`; `rk_yab.cpp` has not changed since, and the only
later edits are the wording of the test and of these notes. The test now leaves
the key unnamed, since Command is set in the Keymap preference and is not
necessarily the key labelled Alt on a given machine. The Alt-labelled build of
`5668d2c` ran the same test and fired both shortcuts again, which is the same
result: the interpreter asks for `B_COMMAND_KEY` and the keymap decides which
key that is.

## Round 28: `ismousein` and `iscomputeron`

Two more yab commands, both values rather than statements: `ismousein view$` and
`iscomputeron`. The grammar still has its six shift/reduce conflicts, in the
same five states.

**`ismousein view$`** is yab's `YabInterface::IsMouseIn()`, which returns one
minus `YabView::mouseMovedInfo`. A yab view starts at "not in" and only a mouse
message changes the flag, so a view the pointer has not visited answers 0 even
when the pointer is already resting on it; it answers 1 while the pointer is
over it, and goes back to 0 when the pointer leaves it or leaves the window.
yab's windows in this port draw into one display view and find their yab views
by rectangle, so the same state is worked out from the point of each mouse
message: the view under the pointer is "in" and every other view of that window
is "out", and `B_EXITED_VIEW` or `B_OUTSIDE_VIEW` clears them all.

**`iscomputeron`** is Haiku's `is_computer_on()`, returned unchanged as yab does
it. A running program can only ever see 1.

Both are numbers, so both productions sit in the numeric `function` list and not
with the string getters. Their `fYAB...` names also have to go into the right
group of `enum functions` in `src/yabasic.h`: that enum is ordered by argument
count between `fZEROARGS` and `fONEARGS`, and `function.c` pops one argument
from every type greater than `fZEROARGS`. `iscomputeron` belongs before
`fZEROARGS` and `ismousein` after it. Putting `iscomputeron` in the one-argument
group was the first mistake here, and the new CLI test caught it at once: the
interpreter popped an argument that did not exist and stopped with "expected a
string or a number but found the root of the stack".

The tests are `tests/cli/c056-iscomputeron.yab`, which pins the value and that
the bare word is an ordinary number, and `tests/manual/m0113-mouse-in.yab`,
which prints `before: 0`, then `inside: 1` when a button inside the view is
pressed with the pointer over it, then `outside: 0` when Done is pressed with
the pointer off the view.

Checked here (Linux, no app_server): bison exit 0 with six shift/reduce
conflicts in five states, flex regenerated, `rk_yab.cpp` syntax-checked against
the Haiku headers, the stub rebuilt with the two new bridge functions, `c056`
exits 0 under the stub and reports no possible compatibility problems under
`--check`, `m0113` parses under `--check` apart from the standing `instr()`
warnings, and the CLI suite is 36 passed, 0 failed, 10 skipped. Only Haiku can
show that the pointer sets and clears the flag.

## Round 28 on Haiku

The build of `cc4118c` was clean and both suites were green: the CLI suite
reported 44 passed, 0 failed, 2 skipped (`c056-iscomputeron` among the passes),
and the GUI suite 22 passed, 0 failed. The manual sweep ran `m0100` to `m0113`
in order and every one of them passed, including the two from the round before,
`m0111` and `m0112`.

`m0113` printed this:

```
before: 0
move over the grey view and press Check, then move off it and press Done
message: [rk_mi_win:_Activated|]
message: [rk_mi_check|]
inside: 0
message: [rk_mi_done|]
outside: 0
m0113 done
```

`inside: 0` is the correct answer, and the test was wrong. The Check button sat
inside the grey view's rectangle, but a Haiku control is a view of its own: the
pointer's messages go to the button while it is over the button, so the window's
display view -- the only view whose mouse messages this port sees -- never
recorded the pointer inside `rk_mi_view`. The view's flag therefore stayed at
"not in", which is what `ismousein` reported. yab's views have the same shape
(the state is set by `MouseMoved` on the `YabView`, and a child control takes
those messages first), so this is yab behaviour and not a port defect.

The test now checks from the keyboard instead, which leaves the pointer exactly
where it is: `m0113` registers `Command+K` for the check and `Command+J` for the
finish, and the prompt says so. The button remains for driving the test by hand,
but the answer is read from the shortcut. A manual test passes on its exit
status alone, so the runner's `PASS` says nothing about the lines above it; the
transcript is what has to be read.

## Round 29: `language_available$`, `timezones_available$` and `default_timezone`

The locale three, which yab added in 2020 and 2021 and left mostly unfinished.
The sources are `yab/yab-1.8.3/yabasic.bison` (`tLANGUAGEAVAILABLE`,
`tTIMEZONESAVAILABLE`, `tDEFAULTTIMEZONE`), `yabasic.flex` and
`YabInterface.cpp`.

yab's own state, before deciding what to port:

* `Available_Languages()` works, after a fashion: it walks
  `BLocaleRoster::GetAvailableLanguages()` and, for each language, asks which of
  five option names the argument *contains* (`code`, `CD_with_index`,
  `realname`, `RN_with_index`, `all`). The real-name branches use a
  `bool hasGlyphs[]` that is never filled in, and the `all` branch is commented
  out, so `all` falls through to nothing. When nothing matched, the function
  prints a usage list to stdout.
* `Available_TimeZones()` prints `Nothing found:` and returns nothing: its whole
  body, including the roster call, is inside a comment.
* `Default_TimeZone()` is declared `int` and has no return statement at all.

So the two timezone commands never worked in yab, and the language one worked
only in part. What is implemented here is what those functions were meant to
answer, from the same roster lists; the one place a meaning had to be chosen is
`default_timezone`, below. This is recorded rather than copied because copying
the C would mean porting the constant `Nothing found:` and an undefined return
value, which is not compatibility with anything a program could have used.

**`language_available$(option$)`** lists every language the system has data
for, one per line, in the forms yab's own option names ask for:

| option | one line |
| --- | --- |
| `code` | `en_GB` |
| `CD_with_index` | `3:en_GB` |
| `realname` | `English (United Kingdom)` |
| `RN_with_index` | `3:English (United Kingdom)` |
| `all` | `3:en_GB:English (United Kingdom)` |

The index is the position in the roster's list, counting from 0, and every line
ends with a newline, as in yab. The real name comes from
`BLanguage::GetNativeName()`; the ID stands in when the locale data has no name
for a language. An option none of the five names gives `""` instead of printing
a usage list. Matching is case-insensitive and on the whole option, where yab
used a substring test -- `code` is not a substring of any other option name, so
no script can tell the difference except one that passed padding around an
option.

**`timezones_available$`** lists the zone IDs
`BLocaleRoster::GetAvailableTimeZones()` returns, one per line, each line ending
with a newline. Haiku stores each ID under the field name `timeZone` (capital
Z). It is rebuilt on every call, so a changed Time preference is seen without
restarting the program.

**`default_timezone`** is the one command whose yab meaning was never settled:
yab typed it as a number and returned nothing, so there is no behaviour to
match. It answers the default zone's position in `timezones_available$`,
counting from 0, and -1 when the roster cannot name a default timezone. A
position is the only number a timezone has here, it pairs with the list the way
yab's two commands sit together in the grammar, and a program can print the
entry it names. The `BTimeZone` ID comes from
`BLocaleRoster::GetDefaultTimeZone()`; when the ID is not in the list the answer
is -1 rather than a made-up position.

Grammar: the two string getters went into the string function list, one per line
`tLANGUAGEAVAILABLE '(' string_expression ')'` and `tTIMEZONESAVAILABLE` in both
the bare and the `()` spelling; `default_timezone` went into the numeric list,
also in both spellings, as `date` and `time` already are. The bare spellings are
what yab's own examples use. The grammar still has exactly six shift/reduce
conflicts in five states; the state numbers moved to 881, 883, 1500, 1508 (two)
and 1822 because new tokens were added ahead of them, and the conflicts
themselves are unchanged.

`enum functions` in `src/yabasic.h` is ordered by argument count:
`fYABTIMEZONESAVAILABLE` and `fYABDEFAULTTIMEZONE` sit before `fZEROARGS` (they
take no argument, and `function.c` pops one from every type after it), and
`fYABLANGUAGEAVAILABLE` sits with the one-argument group next to
`fYABISMOUSEIN`. The bridge functions are `rk_yab_language_available()`,
`rk_yab_timezones_available()` and `rk_yab_default_timezone()` in
`src/yabcompat/rk_yab.{h,cpp}`, with the stub returning a two-language,
two-zone system on Linux.

One test per command:

* `tests/cli/c057-language-available.yab` -- all five forms answer, the indexed
  forms start at `0:`, every line ends with a newline, the first line of the
  indexed form is the index, a colon and the first code, the `all` form is the
  indexed line with the name appended, and an unnamed option gives `""`.
* `tests/cli/c058-timezones-available.yab` -- the list is not empty, has no
  blank line, ends with a newline, and the bare and parenthesised spellings
  agree.
* `tests/cli/c059-default-timezone.yab` -- the index is in range for the list
  the previous command answers, does not change between calls, and both
  spellings agree.

Checked here (Linux, no app_server): bison exit 0 with six shift/reduce
conflicts in five states, flex regenerated, `rk_yab.cpp` syntax-checked against
the Haiku headers, the stub rebuilt, the three new tests exit 0, `c059` reports
no possible compatibility problems under `--check` and the other two report only
the standing `instr()` warning, and the CLI suite is 39 passed, 0 failed, 10
skipped. The lists themselves can only be read on Haiku: the stub's two
languages and two zones are not the machine's.

The seventh slice of the plan, `svg`, is dropped from this version: it is the
only command that would make the build require a library it does not otherwise
use, and a vector format, if RenkuBASIC takes one on, should be Haiku's HVIF in
a later version. The gaps list has the reasoning.

Next slice: `arrayerase` and `draw polygon2`.

## Round 29 on Haiku

The build of `33cfaf9` and `a5023df` was clean, the GUI suite was green (22
passed, 0 failed, 0 skipped) and the manual sweep `m0100` to `m0113` passed. The
CLI suite was 45 passed, 2 failed, 2 skipped: `c058-timezones-available` and
`c059-default-timezone` failed because `timezones_available$` answered nothing
(`the system has time zones -- condition is false` and `the zone list is not
empty -- condition is false`). `c057-language-available` passed against the real
roster.

The zone list was empty because the field name was wrong, not because Haiku has
no zones. `BLocaleRoster::GetAvailableTimeZones()` in
`src/kits/locale/LocaleRoster.cpp` adds every entry with
`timeZones->AddString("timeZone", zoneID)` -- capital Z. The port read
`"timezone"`, so `FindString()` found nothing in a message that was full. yab's
own commented-out attempt guessed `"timezones"`; neither spelling is the one
the call uses. `fill_timezones()` now reads `"timeZone"` and falls back to
`"timezone"` only when the first name has no entry.

`m0113` printed:

```
before: 0
move the pointer over the grey view and press Command+K
then move it off the view and press Command+J (or press Done)
message: [rk_mi_win:_Activated|]
message: [check|]
message: [rk_mi_done|]
outside: 0
m0113 done
```

That run went straight from `_Activated` to `rk_mi_done` without a
`message: [...check|]` line, so `Command+K` had not been pressed. A second run
with the pointer over the grey view printed `message: [check|]` and
`inside: 1`, then `outside: 0` after Done, so the view's flag follows the
pointer as intended.

Checked here (Linux, no app_server): the stub rebuilt and `c058`/`c059` exit 0
against its fixed two-zone list, which pins the list shape but cannot show the
spelling Haiku uses; `rk_yab.cpp` is unchanged apart from `fill_timezones()` and
still syntax-checks against the Haiku headers.

The rebuild of `b7b9997` and `7062d73` confirms the fix. The build was clean,
the CLI suite was 47 passed, 0 failed, 2 skipped with
`c058-timezones-available` and `c059-default-timezone` both passing against the
real roster, the GUI suite was 22 passed, 0 failed, 0 skipped, and the manual
sweep `m0100` to `m0113` passed, this time with `m0113` printing
`message: [check|]` and `inside: 1`.

## Round 30: `arrayerase` and `draw polygon2`

Both commands exist in yab's grammar and neither can run in yab itself.
`arrayerase()` reaches a real `erasearray()` in yab's `symbol.c`, which frees the
array and prints `array 'x()' is Deleted`. `draw polygon2` is commented out in
every layer: the `case cPOLYGON2` in `main.c`, `drawpolygon2()` in `graphic.c`,
`YabInterface::DrawPolygon2()` and `yi_DrawPolygon2()`. Its grammar is
`tDRAW tPOLYGON2 '(' arrayref ',' string_expression ')'`, while yab's own
commented example writes `draw polygon2 poly(0), "Example"`; the grammar and the
example do not agree, and the implementation never settled which one was meant.
This round implements what each command was evidently for.

**`arrayerase a()`** removes the array behind the name. The elements are freed
(a string array frees each string), the array structure goes too, and the
symbol stays without one. That is yab's shape: a later `dim` may give the name a
new size, which it cannot do to an existing array whose bounds only grow, and
using the name in between is the usual "array is not defined" error. Unlike
yab, this port prints nothing on success: yab's `array 'x()' is Deleted` line is
debug output, and a statement should not change a program's output. The
`arrayerase` keyword takes the same `a()` and `s$()` references `arraysize` and
`arraydim` do, numeric and string.

**`draw polygon2 array(), view$`** draws one closed polygon from a
one-dimensional numeric array holding x,y pairs in order: `array(0), array(1)`
is the first point, `array(2), array(3)` the second, and so on. The port needs at
least three complete pairs and an even number of elements, and rejects a
multi-dimensional array with the reason in the error. Like `draw polygon`, it
strokes the outline in the view's high colour and closes the shape. The syntax
has no outer parentheses around the arguments, unlike yab's rule: yab never ran
the command, its own example omits them, and every other `draw` statement in
this port is written the same way. A program written to the dead yab rule would
not have run in yab either.

Grammar and glue: `ARRAYERASE` is a new keyword next to `ARRAYDIM`/
`ARRAYSIZE`, with rules `tARRAYERASE '(' arrayref ')'` and its string form;
`POLYGON2` sits next to `POLYGON`, and the draw rule is
`tDRAW tPOLYGON2 arrayref ',' string_expression`. In `enum functions`'s
neighbourhood, `cARRAYERASE` follows `cARSIZE` (it is an array command, not a
yab GUI one) and is dispatched to the new `erasearray()` in `src/symbol.c`;
`cYABDRAWPOLYGON2` follows `cYABDRAWPOLYGON` and is handled in
`src/yabcompat/rk_yab_cmd.c`, which pops the view name, then the array
reference, resolves the array and calls `rk_yab_draw_polygon2()`. The grammar
still has exactly six shift/reduce conflicts in five states; the state numbers
moved to 887, 889, 1512, 1518 (two) and 1832.

Tests: `tests/cli/c032-array-erase.yab` erases a numeric and a string array and
proves the erase by dimensioning each name smaller afterwards (without the
erase, `dim` keeps the larger old array), checking the fresh elements are zero
or empty. `tests/gui/g0101-view-draw.yab` gains a `draw polygon2` triangle from
a six-element array beside the existing `draw polygon`. `tests/manual/m0114-polygon2.yab`
draws a closed house outline from ten array values next to a four-corner
`draw polygon` diamond and waits for Done, so the array-fed shape can be checked
by eye.

Checked here (Linux, no app_server): bison exit 0 with six conflicts in five
states, flex regenerated, `rk_yab.cpp` syntax-checked against the Haiku headers,
the stub rebuilt, `c032` exits 0 and reports no compatibility problems under
`--check`, `g0101` and `m0114` parse under `--check` with no problems, the CLI
suite is 40 passed, 0 failed, 10 skipped, and the stub accepts a `draw polygon2`
statement and rejects an odd-element, too-small, undefined and two-dimensional
array with the expected messages. The drawn polygon itself can only be seen on
Haiku.

The build of `2ea75f8` and `8ad15dc` was clean. The CLI suite was 48 passed, 0
failed, 2 skipped, with `c032-array-erase` among the passes; the GUI suite was
22 passed, 0 failed, 0 skipped; and the manual sweep `m0100` to `m0114` passed,
including `m0114`. The screenshot of `m0114` shows the blue house outline closed
at the base, with its roof peak and both walls, next to the red four-corner
diamond, so `draw polygon2` reads the array and closes the shape as intended.
`g0101`'s array-fed triangle drew without error as well.

Next slice: the remaining `bitmap get` forms, `"mime16"`/`"mime32"` and the
numeric-size icon form, which share `BIconUtils` and the same icon lookup.

## Round 31: the remaining `bitmap get` forms

yab's `bitmap get` has three shapes. `bitmap get id, "path", file` was ported
with the bitmap round; this one adds the other two, both of which it left out:

* `bitmap get id, "mime16", type$` and `bitmap get id, "mime32", type$` -- the
  application icon of a MIME type, 16 or 32 pixels square.
* `bitmap get 16, id, file$` and `bitmap get 32, id, file$` -- a file's tracker
  icon at a numeric size.

The option is matched the way yab matches it: case-insensitively and anywhere in
the string, with `"path"` checked first, then `"mime"`, and `"mime32"` checked
before the plain MIME case. So `"Mime16"` and `"mime16"` both work, and a
string containing both `mime` and `mime32` asks for the 32-pixel icon. The MIME
icon comes from `BMimeType::GetIcon()` with `B_MINI_ICON` or `B_LARGE_ICON`;
the file icon from `BNodeInfo::GetTrackerIcon()` with the same two sizes. Both
are drawn over a transparent `B_RGBA32` bitmap with `B_OP_OVER`, as the `"path"`
form already was, so the icon's transparent pixels stay transparent.

The numeric form needs the number as the first argument, so the grammar gains
`tBITMAP tGET expression ',' string_expression ',' string_expression` next to
the three-string form, with the new `cYABBITMAPGETSIZE` opcode after
`cYABBITMAPGET`. yab casts the number straight to `icon_size`; the only icon
sizes Haiku has are 16 and 32, so any other number is an error naming those two
instead of a cast that silently chooses something.

`tests/gui/g0120-bitmap.yab` gains the three new forms: `mime16` and `mime32`
with `text/plain`, and `16` with the screenshot file it made earlier. It draws
all three into the view, takes a screenshot to prove the blits, and removes each
bitmap; a failed `bitmap get` is a runtime error, so creating and removing is
the check.

Checked here (Linux, no app_server): bison exit 0 with six conflicts in five
states (888, 890, 1515, 1521 with two, 1837), flex regenerated, `rk_yab.cpp`
syntax-checked against the Haiku headers, the stub rebuilt, `g0120` parses under
`--check` with no problems, a scratch program exercises both new statement
shapes against the stub, and the CLI suite stays at 40 passed, 0 failed, 10
skipped. The icons themselves need Haiku's MIME database and a real file, so
what they look like can only be seen there.

The build of `0729d9a` and `d351853` was clean and both suites were green: CLI
48 passed, 0 failed, 2 skipped, GUI 22 passed, 0 failed, 0 skipped, with
`g0120-bitmap` among the passes, so `mime16`, `mime32` and the numeric-size form
all created, drew and removed their icons on Haiku.

Next slice: the scaling form of `draw bitmap`,
`draw bitmap x1, y1 to x2, y2, id, mode, view`, which yab routes to a second
opcode with two rectangles.

## Round 32: the scaling `draw bitmap`

yab gives `draw bitmap` a second rectangle form,
`draw bitmap x1, y1 to x2, y2, id, mode, view`, through the `BRect` overload of
`YabInterface::BitmapDraw()`. It stretches the whole bitmap into the rectangle.
yab also reads a right or bottom of `-1` as "keep the aspect ratio" from the
other side, and `-1` for both as the bitmap's own size. Its view path sets
`newframe` to the bitmap's bounds in that last case, losing `x1, y1`; this port
keeps the position.

The grammar needed care, because `to` in this grammar is `',' | tTO`: yab's
`coordinates to coordinates` is a token sequence a 2-number `bitmap` statement
can also start. Writing the rectangle form with the `to` nonterminal produced 53
shift/reduce conflicts; the statement now spells the keyword `tTO` directly, so
`draw bitmap x1, y1 to x2, y2, ...` parses without a new conflict and a
comma-separated rectangle (which yab's grammar would also accept) does not. The
conflict count is back to exactly six, in the same five states (888, 890, 1515,
1521 with two, 1839).

The rectangle form accepts the same eight drawing modes as the two-argument
form; yab's overload only handles `copy` and `alpha` and rejects the others. The
new opcode `cYABBITMAPDRAW2` sits after `cYABBITMAPDRAW` and calls
`rk_yab_bitmap_draw_rect()`, which computes the destination rectangle and calls
`BView::DrawBitmap(bitmap, rect)`, the form that scales the whole bitmap.

`tests/gui/g0120-bitmap.yab` gains an ordinary stretched blit and one with
`-1` on the bottom edge, both captured in its second screenshot.

Checked here (Linux, no app_server): bison exit 0 with six conflicts in five
states, flex regenerated, `rk_yab.cpp` syntax-checked against the Haiku headers,
the stub rebuilt, a scratch program exercises the rectangle form and all three
`-1` cases against the stub, `g0120` parses under `--check` with no problems,
and the CLI suite stays at 40 passed, 0 failed, 10 skipped.

The Haiku run for `2d37363` is green: CLI 48 passed, 0 failed, 2 skipped; GUI
22 passed, 0 failed with `g0120-bitmap` passing, so the stretched blit and the
aspect-preserved `-1` blit both draw on Haiku.

Next slice: `bitmap get` copying a screen area
(`bitmap get x1, y1 to x2, y2, id, from$`).

## Round 33: `bitmap get` from an area

`bitmap get x1, y1 to x2, y2, id, source` copies a rectangle of another bitmap,
or of a view's canvas, into a new bitmap. yab's `YabInterface::BitmapGet(BRect,
…)` searches its bitmap list for the entry whose child view carries the source
name, then walks its canvas list for a view of that name, checks the rectangle
against the source bounds and copies the raw `B_RGBA32` pixels row by row.

yab's copy has two defects that make the result unusable: the new bitmap is
allocated `Width()-1` by `Height()-1` and its copy loop uses the same short
width, so the right column and bottom row of the named rectangle are dropped;
and the new bitmap is never added to `yabbitmaps`, so it leaks and no later
`draw bitmap` can find it. RenkuBASIC copies the whole inclusive rectangle
(`x2 - x1 + 1` by `y2 - y1 + 1`) and registers the result under `id`, so the
form is useful: the test copies from a bitmap and from a view and draws both
results.

A view's canvas is `B_RGB32`, which has no alpha channel; the copy sets the
alpha byte to 255 so the piece does not come out transparent. A rectangle that
is reversed or outside the source is an error naming the bounds. As with the
scaled `draw bitmap`, the keyword `to` is `tTO` here rather than the `to`
nonterminal, for the same reason: the statement must stay distinguishable from
the numeric-size `bitmap get`. The conflict count is still exactly six, now in
states 888, 890, 1516, 1522 (two) and 1842.

Checked here (Linux, no app_server): bison exit 0 with six conflicts, flex
regenerated, `rk_yab.cpp` syntax-checked against the Haiku headers, the stub
rebuilt, a scratch program creates both kinds of area bitmap and draws and
removes them, `g0120` parses under `--check` with no problems, and the CLI suite
stays at 40 passed, 0 failed, 10 skipped. Pixel copying and the bounds error can
only be seen on Haiku.

The Haiku run for `ece12f8` failed `g0120` at the new area get:
`bitmap get 10, 10 to 60, 40, "rk_part", "rk_bmp"` reported `is outside
'rk_bmp'`. The test had assumed that `bitmap get "rk_bmp", "path",
"rk-shot.png"` loads the screenshot back as a bitmap, but yab's `"path"`
option is the file's 32 by 32 tracker icon -- the command was right and the
test was wrong. `g0120` now captures the view itself with `bitmap get 0, 0 to
359, 259, "rk_bmp", "rk_bmp_view"` for the double-buffer blits, keeps the
`"path"` icon as `"rk_icon"`, and copies the area from both, so every source
of an area get is a real bitmap of the size the test names. The rest of that
run was green: CLI 48 passed, 0 failed, 2 skipped; GUI 21 passed, 1 failed,
with `g0120` the only failure.

The Haiku run for `912682d` is green: CLI 48 passed, 0 failed, 2 skipped; GUI
22 passed, 0 failed with `g0120-bitmap` passing. The area get copies a piece
out of a bitmap and out of a view's canvas on a real app_server, and both
pieces blit back into the window.

Next slice: `canvas drag`.

## Round 34: `canvas drag` is not a slice

`canvas drag` was the last unported bitmap statement, but yab 1.8.3 does not
implement it either. The grammar rule
(`yab/yab-1.8.3/yabasic.bison:313-315`)

    /*
    | tCANVAS tDRAG string_expression {add_command(cBITMAPDRAG,NULL);}
    */

is commented out and `tDRAG` is not declared as a token anywhere in yab's
sources or produced by its scanner, so no yab program can contain the
statement. Had the rule been live it would have reached
`YabInterface::BitmapDrag()` (`YabInterface.cpp:9528`), whose body is empty;
`graphic.c:2274` already pops the id and calls it. yab shipped the command
half-built and switched off.

There is therefore nothing to port: the compatible behaviour is that `canvas
drag` is a syntax error, which is what RenkuBASIC already does. Inventing a
drag-and-drop meaning for it would accept programs yab rejects, so the
statement is left out and the bitmap family is complete.

The grammar, the parser and the sources are unchanged this round, so the six
shift/reduce conflicts stay in states 888, 890, 1516, 1522 (two) and 1842 and
no rebuild is needed. The "Known gaps" bitmap bullet now records why the
statement is absent instead of listing it as missing.

Next slice: the PostScript prolog, which is what still keeps `g0131`'s output
from being printable.

## Round 35: the PostScript prolog

`g0131` wrote a file that began with a header and then called `LI`, `RE`, `CI`,
`TRI`, `DO` and `AT` without ever defining them, so no PostScript interpreter
could print it. yabasic's own writer
(`yabasic/yabasic-2.92.1/graphic.c`) puts those definitions in a prolog at the
top of the file; that prolog is now ported into `rk_print_header()`, with the
same `rgb`, `txt`, `rec`, `tri` and `cir` dictionaries and the same
`CLYN` clear/colour switch. The drawing commands were already posting the
operands these operators read, so nothing on the drawing side changed.

The document is now DSC-complete: `%%BoundingBox` covers the drawing plus the
30 point margin the page setup translates by, `%%DocumentFonts` names
Helvetica, `%%Pages: (atend)` is answered by a page count in `%%Trailer`, and
the page is bracketed by `%%BeginProlog`/`%%EndProlog` and
`%%BeginSetup`/`%%EndSetup`.

Three things had to follow the page break. `clear window` starts a new page by
writing `showpage`, and `showpage` puts the page device back to PostScript's
default state, so the margin, the pen width, the font and the foreground colour
are re-applied at the start of every page, not once in the header; otherwise a
second page would be unmargined and black after any `color` command. The font
size is the window's `fontheight` scaled by the same `psscale` the coordinates
use, so `draw set "fontheight"` also changes what the printer prints. And a
`%%Page: n n` comment is written before each page so the page count and the
comments agree.

Text is escaped: `(`, `)` and the backslash inside a label are written with a
backslash, where yabasic escapes only the parentheses. A label with an
unbalanced bracket used to end the PostScript string early and break the file.

`g0131` now reads the whole file and asserts that it has a prolog, that the
`LI` and `RE` operators are defined, that the prolog is closed and that the
trailer counts both pages, so a regression to a prolog-less file fails the
test rather than needing a print run to notice.

Checked here (Linux, no app_server, no PostScript interpreter): `rk_graphics.c`
compiles into the stub build, a second stub binary with its window stubs
answering success runs `g0131` end to end, and the file it writes is the
expected document -- the prolog and its two operators, `%%Page: 1 1` followed by
the margin, the `2.5272 setlinewidth`, the 25 point font and the current
colour, the line, rectangle and text, then `showpage`, `%%Page: 2 2` with the
same setup, the circle, `showpage`, `grestore`, `%%Trailer`, `%%Pages: 2` and
`%%EOF`. `g0131` passes with its new assertions and parses under `--check` with
0 problems; the CLI suite stays at 40 passed, 0 failed, 10 skipped. Whether
the file rasterises is unverified: this host has no Ghostscript, so the print
itself has to be judged on Haiku.

The "Known gaps" list was re-read against the code. Three claims had gone
stale and are corrected: `window get` answers more than the six properties
recorded (it also knows `exists`, `minimized-to-deskbar`, `workspace` and the
four minimum/maximum size limits), the `draw` bullet still said there was no
view removal although `view remove` and `window clear` exist, and the calendar
is a `BView` that paints the month grid and hosts a `BTextControl`, not a
`BTextControl` itself. The PostScript bullet is rewritten to say what is now
complete and that the print-server handoff is what is still missing. The
remaining bullets were checked and still hold: the close box, `draw image`'s
`to` form and `draw svg`, catalog-translated widget labels, the column box's
missing horizontal scrolling, the drop box's 1-based selection, the treebox
sort, the option properties, the textedit scrollbar argument, and `inkey$`.

Next slice: hand the finished PostScript file to the Haiku print server, which
is the last piece of the printing task.

## Round 36: printing through the Haiku print server

`open printer` with no filename used to be an error. It now prints, but not by
handing the PostScript file to the print server, because Haiku has no public
way to do that. `BPrintJob` is the whole client API, and it spools views:
`DrawView()` records a `BPicture` from a `BView`'s `Draw()`, `SpoolPage()` ends
a page and `CommitJob()` sends the spool file to `print_server`, which hands it
to a printer driver that interprets those pictures. The spool file itself is
`print_file_header`, the settings message and one `BPicture` per picture per
page, so a PostScript file cannot be submitted through it. yabasic's Unix
printer form avoids all this by writing PostScript and running `lpr`; Haiku
ships no `lpr`, and a shell-out to one is not something this port does.

The two printing forms now sit behind one helper per drawing command
(`print_dot_op`, `print_line_op`, `print_rect_op`, `print_ellipse_op`,
`print_triangle_op`, `print_text_op`, `print_colour_op`,
`print_page_break`). When a file is open they write PostScript exactly as
before; when the print server is active they record the same call in
`rk_gui.cpp`: the primitive's geometry, its fill and clear flags, the current
colour and, for text, the window's font height. `clear window` ends the
recorded page and starts the next one.

`close printer` builds the job: `ConfigJob()` puts up Haiku's job dialog
(printer and copies; cancelling it warns and the program carries on, with the
recorded pages dropped), then
`BeginJob()`, one `DrawView()` per recorded page, `SpoolPage()`, `CommitJob()`.
The pages are drawn by `RkPrintView`, which replays its page's operations with
`BView` primitives scaled into `PrintableRect()`; the view lives in a window
that is created for the job and never shown, because `DrawView()` needs a view
attached to a window but not a visible one. Empty pages need no special case:
`SpoolPage()` ignores a page with no pictures.

All of this is why the two forms disagree in detail: the file keeps the
PostScript font (Helvetica at the window's font height), while the printed
page uses `be_plain_font`, and the print server draws vector primitives rather
than interpreting the PostScript operators. The geometry, colours and fills are
the same.

Checked here (Linux, no app_server, no print server): `rk_gui.cpp`
syntax-checks against the Haiku headers with `hxcc.sh` (exit 0), the stub build
compiles with the new `rk_print_job_*` stubs, `g0131` still passes and writes
the same PostScript document, and a scratch program with `open printer` and no
filename now takes the print-server path and fails cleanly on the stub's
refusal ("could not start printing: no graphic window on this host") instead of
the old "needs the Haiku print server" error. `open printer ""` is still an
error, now saying that a filename or no argument is needed. The CLI suite stays
at 40 passed, 0 failed, 10 skipped. Nothing about the Haiku path can be
exercised without a printer: `tests/manual/m0115-print-server.yab` is the
check, and it needs a person to choose a printer in the dialog and look at the
paper.

The "Known gaps" entry for printing is rewritten for the two forms, and the
phase table now lists the print server as implemented but unverified.

Next slice: `draw image`'s scaling form, `draw image x1, y1 to x2, y2, file,
view`, which needs a command rather than the four-argument function that the
plain form uses.

## Round 37: m0115 used the wrong window

The first Haiku run of `951315d` is green except for one test:

```
cli:           48 passed, 0 failed, 2 skipped (ffi, pty)
gui:           22 passed, 0 failed
manual m0115:  FAIL, exit 1
```

m0115 stopped at line 22 on `backcolor 255, 255, 255` with "Got no window to
draw". The print backend is not involved. yabasic's drawing primitives test
the `winopened` flag (`src/rk_graphics.c`, as in upstream `graphic.c`), and
only yabasic's `open window` sets it (`openwin()`). yab's `window open` is a
different statement: it goes to `rk_yab_window_open()` and builds a widget
window, whose drawing commands are `draw ... , view`. In yab 1.8.3 the yabasic
`open window` rule is commented out altogether
(`yab/yab-1.8.3/yabasic.bison:220`), because in yab every window is a widget
window. `open printer` is inherited from yabasic, and the pages it records are
the primitives of the yabasic graphic window, so the test was written against
the wrong window type.

m0115 now opens the graphic window (`open window 200, 150`) and closes it with
`close window`; its header says which tradition prints and that `open printer`
does not print a yab widget window. The drawing, the page break on
`clear window` and `close printer` are unchanged, so the Haiku run still
checks the same spooling path.

m0115 also asks for `graphics` instead of `gui`, and `tests/run-tests.sh` now
runs the graphics probe for the manual suite too. A build whose graphic window
cannot open therefore skips the test instead of failing it late.

Checked here (Linux, no app_server, no print server): the stub build with its
window, graphic-window and print-job stubs answering success runs the new
m0115 through to `m0115 done` with exit 0, and `--check` reports 0 problems.
The runner's manual-suite graphics probe does not run on Linux (the OS is not
Haiku, so no probe runs at all); it is a one-line change to the existing case.
Whether the two pages reach a printer is still unverified until the Haiku run
with the virtual printer.

Next slice unchanged: `draw image`'s scaling form.

## Round 38: the m0115 fix on Haiku, and `draw image`'s scaling form

The Haiku run of `cfb37a9` is green everywhere:

```
cli:                   48 passed, 0 failed, 2 skipped (ffi, pty)
gui:                   22 passed, 0 failed
manual m0115:          PASS
```

The manual run reports `graphics: available`, prints no printer dialog while
the first page is drawn, and produces the two pages in the preview: page 1 with
the line, the rectangle and "RenkuBASIC print server", page 2 with the circle.
Both pages are scaled correctly and the job dialog appears at `close printer`,
so the print-server path is verified end to end on Haiku (round 35's backend,
round 37's window fix). The runner's graphics probe runs for the manual suite
and correctly says available.

**This slice: `draw image x1, y1 to x2, y2, file, view`.** yab implements the
`to` form as its own function (`fDRAWIMAGE2`, six arguments) and its examples
use it in expressions, `err = draw image 0,0 to 31,31, ...`, so it is an
addition to the number functions rather than a statement. The interpreter's
function dispatcher pops four arguments at most; the new case pops its two
strings first and then falls through to the normal four. The picture loading,
the translator codes and the error for an unknown view or bitmap are shared
with the four-argument form through small helpers, so the two forms cannot
drift apart.

The scaling itself is yab's: the destination frame is stretched to, and a
right or bottom of -1 keeps the aspect ratio from the other side (both -1 draw
the picture at its own size from x1,y1). That is the same rule
`draw bitmap x1, y1 to x2, y2, ...` already uses.

**Grammar.** The rule is `tDRAW tIMAGE image_rect ',' string_expression ','
string_expression`, where `image_rect: expression ',' expression tTO
coordinates` is a rule of its own. Spelling the first pair inline as `expression
',' expression` still left 53 shift/reduce conflicts, and taking it from
`coordinates` left one: yab's `to:` rule also matches a comma, so after `draw
image a, b` the parser could read the next comma either as the four-argument
separator or as `to`. The rule therefore requires the keyword token `tTO`.
That loses nothing: yab's comma reading loses the same shift, so no program can
reach it. Bison 3.8.2 exits 0 under `%expect 6`, so the grammar is still at
exactly six shift/reduce conflicts.

Checked here (Linux, no app_server): `bison -d -l -t -v` regenerates
`src/bison.c` and `src/bison.h` with exit 0 and six conflicts, and
`gcc -fsyntax-only -DUNIX -Isrc` accepts `src/function.c` and `src/main.c` with
the new dispatcher case. `tests/gui/g0124-draw-image.yab` now draws a stretched
picture, the three -1 aspect cases and the scaling form of a missing file, and
asserts the codes. The Haiku run of that test is the check that the pictures
appear as expected; it has not been run yet.

`draw image` was the last command slice the earlier rounds queued, so there is
no next slice waiting behind it. What remains is deliberate: `draw svg` and
`canvas drag` stay absent for the reasons in "Known gaps", and the wider
`GETKEY$` belongs to a later version, as the phase-3 note already scopes.
