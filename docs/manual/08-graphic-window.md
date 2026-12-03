# 8. The graphic window and printing

This chapter is yabasic's graphics: one window holding one bitmap, a fixed set
of drawing commands, and the printer. It is not the yab window of chapter 9 —
the two are separate, and neither accepts the other's statements.

## 8.1 Opening and closing

```
open window width, height
open window width, height, font$
...
close window
```

The size is in pixels, and there is one graphic window at a time. The optional
third argument is a font specification for the window's text (§8.5), not a
title; the window is titled with the program's name. Opening a window while
one is already open prints a warning and leaves the first one alone.
`close window` closes it, and it is the only thing that does: the window's
close box is refused. A program may end with the window open; it then stays on
the screen while the interpreter waits at `---Program done, press RETURN---`,
the same way an open yab window does (§9.1).

Without a running `app_server` the open fails with a message rather than
hanging ([1](01-running.md#what-it-needs)).

```
open window 300, 200
text 10, 20, "hello"
line 10, 30 to 250, 30
close window
```

`peek("winwidth")` and `peek("winheight")` report the size (§7.1).

`clear window` erases the bitmap to the background colour. When printing is
active it also starts a new page (§8.8).

## 8.2 Colour and background

```
colour r, g, b
colour "r,g,b"
backcolor r, g, b
backcolor "r,g,b"
```

The components are 0 to 255. `color` is the American spelling and works
equally. The string form is **three numbers in a string**, not a colour name:

```
colour "0,0,255"        rem blue
backcolor "255,255,255" rem white
```

An out-of-range component is a runtime error. The background takes effect the
next time the window is cleared or a filled shape is drawn.

A new window starts with black ink on Haiku's panel grey, the same starting
pair as a yab view, rather than the black on white yabasic used. The default
font is the system's plain font.

The starting pair can also come from the command line: `-fg` and `-bg` take the
same `"r,g,b"` string, quoted (chapter 1). They are read when the first window
opens; a `colour` or `backcolor` in the program overrides them from then on, and
a second `open window` keeps the program's colours. The X11 colour names these
options took in yabasic are not accepted for the same reason the names above are
not.

**Compatibility.** yabasic's manual describes X11 colour names for these
commands; that spelling came from X11 and is gone with the X11 backend. Only
the numeric and `"r,g,b"` forms work here. The named colours of the *terminal*
(`print colour("red")`, §6.7) are a different command.

## 8.3 Lines, rectangles, circles, triangles, dots

```
line x1, y1 to x2, y2
line to x, y
line x, y
clear line x1, y1 to x2, y2
```

`line to x, y` draws from the end of the previous line; `line x, y` does the
same, and with no previous line it only sets the starting point. A `clear line`
draws in the background colour and so erases.

```
rectangle x1, y1 to x2, y2
rect x1, y1 to x2, y2
box x1, y1 to x2, y2
fill rectangle x1, y1 to x2, y2
clear rectangle x1, y1 to x2, y2
```

`rectangle`, `rect` and `box` are three spellings of one command. The `fill`
prefix fills the shape; `clear` draws it in the background colour; `fill clear`
and `clear fill` together do both.

```
circle x, y, radius
fill circle x, y, radius
triangle x1, y1 to x2, y2 to x3, y3
fill triangle x1, y1 to x2, y2 to x3, y3
dot x, y
clear dot x, y
```

The same `fill` and `clear` prefixes apply to circles, triangles and
rectangles. A dot is one pixel.

## 8.4 Text

```
text x, y, string$
text x, y, string$, font$
text x, y, string$, alignment$
```

`x, y` is the text's anchor, and the optional string is either a font
specification (§8.5) or an alignment such as `"lt"`, `"ct"` or `"rb"`; the two
are told apart by what they contain. The default anchor is the bottom left of
the text.

```
text 10, 20, "yabasic graphic text"
text 10, 30, "in a TrueType font", "DejaVu Sans, Bold, 14"
```

The alignment codes are a horizontal position (`l`, `c`, `r`) and a vertical
one (`t`, `c`, `b`), in that order. `peek$("textalign")` reports the current
default, and `poke "textalign", "cc"` sets it.

## 8.5 Fonts

A font is a string:

```
family
family, style
family, size
family, style, size
```

Any part may be left empty. An unknown family keeps the previous family and
still applies the size, which is what makes a size-only change safe. There are
no bitmap fonts on Haiku; every font is a TrueType or OpenType font from the
system's font list.

Three ways to select one:

* the third argument of `text` (above), which applies to that one call;
* `--font "DejaVu Sans, Bold, 16"` when starting the interpreter (§1);
* `poke "font", "DejaVu Sans, Bold, 16"`, or yab's `draw set` (§9.3), which
  records the font for `peek$("font")` and the text metrics.

`peek("fontheight")` reports the current height. Setting a font through
`draw set` also updates what yabasic's text functions report, so a program that
mixes the two traditions still sees one font.

## 8.6 Curves and bit patterns

```
new curve
line 10, 10 to 100, 50
line to 150, 20
close curve
```

`new curve` forgets the current point and starts a path; the following `line`
commands draw it, and `close curve` joins the last point back to the first.

```
bits$ = getbit$(x1, y1, x2, y2)
bits$ = getbit$(x1, y1 to x2, y2)
putbit bits$ to x, y
putbit bits$ to x, y, "mode"
```

`getbit$` encodes a rectangle of the bitmap as a string, and `putbit` draws such
a string at a position. The optional mode names the drawing mode (`solid` is
the default). The encoding is the interpreter's own and is not meant to be
parsed — it is for animation:

```
open window 40, 40
fill circle 20, 20, 18
disc$ = getbit$(0, 0, 40, 40)
close window

open window 200, 200
for x = 0 to 120
  putbit disc$ to x, 80
next x
```

`getscreen$` and `putscreen` are the text-terminal equivalents (§6.6); they do
not read the graphic window.

## 8.7 The window origin

```
window origin "lt"
```

Moves the coordinate origin. The code is a horizontal position (`l`, `c`, `r`)
and a vertical one (`t`, `c`, `b`), so `"lt"` is the top left (the default),
`"cb"` is bottom centre and `"rc"` is right centre. The origin in effect is
reported by `peek$("windoworigin")` and can be changed with
`poke "windoworigin", code`.

`window origin` affects the graphic window only; yab views have their own
coordinates, measured from the view's own corner.

## 8.8 Printing

```
open printer "page.ps"      rem write PostScript to a file
open printer                rem spool through the Haiku print server
...
close printer
```

While a printer is open, the drawing commands are recorded as well as drawn.
`clear window` ends the current page and begins the next; `close printer` ends
the document. With a file name the result is a complete PostScript document: a
DSC header, a prolog that defines the drawing operators, one page per
`clear window`, and a trailer with the page count. With no name the same pages
are replayed through the Haiku print server, and the job dialog appears at
`close printer`.

A printer is also a stream, so the file-number forms open it too:

```
open #1, printer
print #1 "text on the page"
close #1
```

`print` to that stream writes text into the page rather than into the drawing.

**Compatibility.** yabasic pipes its pages to `lpr`. Haiku has no `lpr`, so this
build either writes the PostScript file for you to hand on, or spools the pages
through the print server. The file form and the spooled form are not identical
— the file uses a Helvetica font, the spooled job uses the system's plain font
— and neither prints a yab window. To capture a yab view, use `screenshot`
(§9.8).

## 8.9 The graphic window and the yab window

The two do not mix:

* `open window` opens the graphic window; `window open` opens a yab window.
* Drawing here appears at once, and so does yab drawing; a yab window still
  accepts `draw flush` to repaint itself.
* The graphic window is what `open printer` records.
* One program may open both, but there is no way to draw a yabasic primitive
  into a yab view or a yab `draw` command into the graphic window.
