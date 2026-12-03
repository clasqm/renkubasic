# 9. yab windows, views and drawing

A yab program builds a real Haiku window out of named pieces: views (drawing
areas), widgets (chapter 10) and containers. This chapter is the window, the
view, the `draw` commands and the event loop. The graphic window of chapter 8
is a different object and does not appear here.

Positions are pixels inside the window, with (0, 0) at the top left. A
rectangle is written `x1, y1 to x2, y2` and includes both corner pixels, so
`0, 0 to 359, 259` is 360 by 260 pixels.

## 9.1 Windows

```
window open x1, y1 to x2, y2, id$, title$
window close id$
window clear id$
```

`window open` puts a window on the screen whose content rectangle is the one
given, and names it `id$`; the title is the text on its tab. `window close`
closes and forgets it. Closing a window that is not open is an error.

```
window open 100, 100 to 400, 300, "main", "Hello"
view 0, 0 to 299, 199, "canvas", "main"
draw set "highcolor", 0, 0, 0, "canvas"
draw text 10, 20, "hello from yab", "canvas"
draw flush "canvas"
```

`window clear id$` empties a view or a whole window: every widget and view in
the named view's tree is removed, and if the name is a window, all of the
window's contents go. The window itself stays open and can be filled again.

A window's **close box is ignored** (§2.3). A program closes its windows with
`window close`, usually after its own Done button or `_QuitRequested` message.

A window that is still open when the program ends **stays on the screen**, as it
does in yab. The interpreter prints `---Program done, press RETURN---` and waits,
and the window remains up until you press RETURN or Ctrl-C in the terminal. If
you do not want that, close the window in the program.

## 9.2 Asking about a window

```
n = window count
v = window get(id$, property$)
```

`window count` is a number function without parentheses; it is the number of
open yab windows.

`window get` answers numbers:

| Property | Answers |
| --- | --- |
| `exists` | 1 when the window is open |
| `width`, `height` | the content size |
| `frame-width`, `frame-height` | the size including the frame |
| `position-x`, `position-y` | the frame's position on the screen |
| `minimum-width`, `minimum-height` | the size limits |
| `maximum-width`, `maximum-height` | the size limits |
| `minimized-to-deskbar` | 1 when it is minimised |
| `workspace` | the workspace it is on, counting from 0 |

An unknown property is a runtime error that names it, not a zero.

## 9.3 Changing a window

`window set` has three forms:

```
window set id$, "action"
window set id$, "property", "value"
window set id$, "property", x, y
```

**Actions** (no value): `maximize`, `minimize`, `activate`, `deactivate`,
`disable-updates`, `enable-updates`. `minimize` toggles, so the same command
brings a minimised window back.

**Properties with a text value:**

| Property | Value |
| --- | --- |
| `title` | the new title |
| `flags` | a comma-separated list of window flags |
| `look` | `document`, `titled`, `floating`, `modal`, `bordered`, `no-border` |
| `feel` | `normal`, `modal-app`, `modal-all`, `floating-app`, `floating-all` |
| `workspace` | the workspace number, written as a string, counting from 1; `all` puts it on every workspace |

The flag names are `not-h-resizable`/`h-resizable`,
`not-v-resizable`/`v-resizable`, `not-zoomable`/`zoomable`,
`not-closable` and `not-movable`/`movable`, separated by commas:

```
window set "main", "flags", "not-h-resizable, not-v-resizable, not-zoomable"
window set "main", "title", "Renamed"
window set "main", "workspace", "2"
```

`window set` counts workspaces from 1; `window get "workspace"` asks the screen
instead and counts from 0 (§9.2). Passing `all` puts the window on every
workspace, and `current` leaves it on the first workspace it already occupies.

**Properties with two numbers:** `resizeto`, `moveto`, `minimumto`,
`maximumto`. The pair is always x then y; for `resizeto` they are width and
height:

```
window set "main", "resizeto", 610, 400
window set "main", "moveto", 300, 300
```

## 9.4 Views

```
view x1, y1 to x2, y2, id$, window$
canvas x1, y1 to x2, y2, id$, window$
region x1, y1 to x2, y2, id$, window$
```

A view is an area inside a window that can be drawn on and can hold widgets.
`canvas` is a view that is meant for drawing; `region` clips drawing to its
rectangle. All three have the same arguments and the same behaviour here.

```
view 0, 0 to 400, 300, "board", "main"
view remove "board"
view dropzone "board"
view scale "board", "factor", 1.5
```

* `view remove id$` deletes the view and everything inside it; the name is free
  again afterwards.
* `view dropzone id$` lets files dragged onto the view arrive in `message$`.
* `view scale id$`, `"option"`, factor scales the view's canvas; a factor of 0
  is an error. The option argument is accepted and ignored.

`view get id$, property$` answers `exists`, `position-x`, `position-y`,
`width`, `height` and `focused`. The width and height count both end pixels, so
a view from 10 to 110 is 101 wide.

## 9.5 Laying out widgets

```
layout "left, top", window$
layout "right, bottom", view$
```

`layout` names the corner from which the following widgets are placed inside
the named view or window. The two parts are horizontal (`left`, `right`) and
vertical (`top`, `bottom`), and `all` may be used for either. Without a
`layout`, widgets are placed at the coordinates you give them anyway; the
layout mainly affects the ones created afterwards inside containers.

## 9.6 Drawing

Every `draw` command ends with the name of the view it draws into. A drawing
command is on the screen as soon as it returns, as it is in yab: the view is
repainted after each one.

```
draw set "bgcolor", 32, 32, 64, "board"
draw set "lowcolor", 16, 16, 32, "board"
draw set "highcolor", 255, 255, 255, "board"
draw set "DejaVu Sans, Roman, 14", "board"
```

`draw set` with a colour name and three numbers sets that colour of the view.
The colour names are `bgcolor` (also `background`), `lowcolor` and
`highcolor`. With two strings it sets the view's font, using the specification
of §8.5, and records that font as the interpreter's current font, so
`peek$("font")` agrees with it.

A new view has defaults, so a program need not set any of them: the system's
panel colour (the usual Haiku grey) as its background and low colour, black as
its high colour, and the system's plain font. These are yab's defaults. The
part of a window not covered by a view is the panel colour too.

**Shapes.**

| Command | Draws |
| --- | --- |
| `draw text x, y, text$, view$` | text with the view's font and high colour |
| `draw dot x, y, view$` | one pixel |
| `draw line x1, y1 to x2, y2, view$` | a line |
| `draw rect x1, y1 to x2, y2, view$` | a rectangle |
| `draw roundrect x1, y1 to x2, y2, rx, ry, view$` | a rounded rectangle, radii in x and y |
| `draw circle x, y, radius, view$` | a circle |
| `draw ellipse x, y, rx, ry, view$` | an ellipse |
| `draw arc x, y, rx, ry, from, to, view$` | an arc, angles in degrees |
| `draw curve x1, y1 to x2, y2 to x3, y3 to x4, y4, view$` | a cubic curve |
| `draw triangle x1, y1 to x2, y2 to x3, y3, view$` | a triangle |
| `draw polygon x1, y1 to x2, y2 to x3, y3 to x4, y4, view$` | a four-point polygon |
| `draw polygon2 array(), view$` | a polygon from an array of x, y pairs |

`draw polygon2` reads a one-dimensional numeric array of x, y pairs from index
0 upwards; it needs at least three pairs and an even number of elements.

```
dim points(5)
points(0) = 360 : points(1) = 60
points(2) = 392 : points(3) = 100
points(4) = 328 : points(5) = 100
draw polygon2 points(), "board"
```

**Making it visible.**

```
draw flush "board"
```

The whole window is repainted, not just that one view; the view name must
exist, but it is the window that is refreshed. Because every drawing command
now repaints its window, `draw flush` is only needed by a program written for
an older build or for a yab window whose views overlap; the command is kept so
that such a program runs unchanged.

**Measuring text.**

```
w = draw get "text-width", "some text", "board"
h = draw get "max-text-height", "board"
```

`draw get` also answers `text-height` (the same as `max-text-height`) and the
view's `width` and `height` with the two-argument form.

**Bitmaps on a view.**

```
draw bitmap x, y, bitmap$, "copy", view$
draw bitmap x, y, bitmap$, "alpha", view$
draw bitmap x1, y1 to x2, y2, bitmap$, "mode", view$
```

Blits a bitmap (§11.8) at a position or stretched into a rectangle. The mode is
`copy` or `alpha`. In the rectangle form a right or bottom of -1 keeps the
bitmap's aspect ratio from the other edge; both -1 draw it at its own size.

**Pictures.**

```
draw image x, y, file$, view$
draw image x1, y1 to x2, y2, file$, view$
```

Loads an image file through Haiku's translation kit and draws it into a view or
a bitmap. The rectangle form stretches it; -1 on an edge keeps the aspect ratio
as for `draw bitmap`. Both forms **return a number instead of raising an
error**, using yab's codes:

| Value | Meaning |
| --- | --- |
| 0 | drawn |
| 1 | the file could not be opened |
| 2 | no translator roster |
| 3 | no translator reads the file |
| 4 | the translated bitmap could not be detached |

A yab program tests that number, so a missing file is not a program failure:

```
ok = draw image 0, 0, "rk-image.png", "board"
if ok <> 0 then print "could not draw the picture: ", ok
```

The scaling form needs the keyword `to` between the two coordinate pairs.
Writing a comma there instead makes the parser read the four-argument form, so
`draw image x1, y1, x2, y2, file, view` is not accepted (§2.3).

## 9.7 Screenshots

```
screenshot x1, y1 to x2, y2, "file.png"
```

Writes the rectangle of the window's drawing to a PNG file. The rectangle is in
the coordinates of the window's content, and the file is created or replaced.

## 9.8 Events

```
msg$ = message$
```

`message$` takes the next event from the window's queue and returns it as a
string, or returns `""` when there is nothing waiting. It never blocks, so the
usual loop polls it and sleeps:

```
running = true
while running
  msg$ = message$
  if msg$ = "main:_QuitRequested|" then running = false
  if msg$ = "ok|" then print "the OK button was pressed"
  sleep 0.02
wend
```

The message format is yab's, and the `|` at the end is part of it:

| Event | Message |
| --- | --- |
| a window is activated or deactivated | `window:_Activated\|` or `window:_Deactivated\|` |
| a window is asked to close | `window:_QuitRequested\|` |
| a button | `button\|` |
| a checkbox | `check:ON\|` or `check:OFF\|` |
| a slider | `slider:value\|` |
| a text control | `control:text\|` |
| a list box selection | `list:_Select:n\|` |
| a drop box choice | `window:item\|` |
| a shortcut | the message given to `shortcut`, with no prefix |

A shortcut's message is the exception to the rule that a message begins with
the name of the widget or window that sent it.

**Per-view state.** `mouse message$ view$` and `keyboard message$ view$` report
the pointer and the key that is down while the view holds the keyboard; they
read state rather than take an item off the queue (§2.3). `ismousein view$` is
1 while the pointer is over the view.

```
shortcut "board", "q", "quit|"
if ismousein("board") then print mousex("board"), mousey("board")
```

`mousex`, `mousey` and `mouse message$` inside a yab program refer to the view's
own coordinates; the yabasic `mousex(event$)` of §7.5 decodes an `inkey$`
event and is a different function.

## 9.9 What a view can contain

Widgets and containers are created inside a view or a window by name; they are
the subject of [chapter 10](10-yab-widgets.md). A widget's own name is its
identifier in `message$`, `option set` and the getters. Split and stack views
create addressable child views named `parent1`, `parent2`, …; tab pages and box
views do not — see §10.8.
