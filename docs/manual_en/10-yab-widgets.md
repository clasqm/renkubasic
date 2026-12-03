# 10\. yab widgets and containers

A widget is created inside a view or a window, has an identifier, and sends a
message to `message$` when the user operates it (§9.8). Every creation command
follows the same pattern:

```
widget x1, y1 to x2, y2, id$, …, view$
widget x, y, id$, …, view$
```
The last argument is always the name of the view or window the widget goes
into. Getting a widget's name wrong in a later command is a runtime error that
names it.

## 10.1 Buttons, checkboxes and radio buttons

```
button x1, y1 to x2, y2, id$, label$, view$
checkbox x, y, id$, label$, checked, view$
checkbox set id$, checked
radiobutton x, y, id$, label$, checked, view$
radiobutton set id$, checked
```
`checked` is a number: 0 or 1. `checkbox set` and `radiobutton set` change the
state from the program. A checkbox sends `id:ON|` or `id:OFF|`; a button sends `
id|`.

```
button 10, 10 to 120, 34, "ok", "Press me", "main"
checkbox 10, 50, "opt", "A checkbox", true, "main"
radiobutton 10, 80, "one", "Choice one", true, "main"
radiobutton 10, 105, "two", "Choice two", false, "main"
```
Radio buttons do not form groups by themselves: the program decides which of a
set are on, and `radiobutton set` turns one on without turning the others off.
Use `checkbox set`/`radiobutton set` for that bookkeeping.

## 10.2 Labels and links

```
text x, y, id$, label$, view$
text set id$, alignment$
texturl x, y, id$, label$, url$, view$
```
`text` is a plain label. `text set` changes its alignment; the string is matched
for `center` or `right`, anything else is left-aligned.

`texturl` shows a label in link colour. **The URL is only a tool tip**: there is
no URL handler (§2.2), so clicking it does nothing.

## 10.3 Text controls and text edits

```
textcontrol x1, y1 to x2, y2, id$, label$, value$, view$
textcontrol set id$, value$
textcontrol set id$, masked
textcontrol clear id$
s$ = textcontrol get id$
s$ = textcontrol get$ id$
```
A one-line field with a label in front of it. `set` with a string changes the
text; `set` with a number turns masked input on (1) or off (0). `clear` empties
it. `get` and `get$` are the same function — this is one of the additions beyond
yab, which could only write these controls (§2.5).

```
textcontrol 10, 60 to 300, 84, "name", "Name:", "", "main"
textcontrol set "name", "RenkuBASIC"
print textcontrol get "name"
textedit x1, y1 to x2, y2, id$, scrollbar, view$
textedit add id$, text$
textedit set id$, text$
textedit clear id$
textedit colour id$, property$, r, g, b
s$ = textedit get id$
```
A multi-line editor. The `scrollbar` number is accepted for compatibility; this
control wraps its text and has no scrollbars yet (§2.2). `add` appends its text
at the end and adds no line break of its own, so put one in the string if you
want a new line; `set` replaces the whole text, `get` (or `get$`) reads it back.
The colours are `bgcolor`, `highcolor` and `lowcolor`.

```
textedit 10, 130 to 300, 230, "log", 4, "main"
textedit add "log", "first line"
textedit add "log", chr$(10) + "second line"
textedit set "log", "replaced"
```
## 10.4 Sliders

```
slider x1, y1 to x2, y2, id$, label$, minimum, maximum, view$
slider x1, y1 to x2, y2, id$, label$, minimum, maximum, options$, view$
slider set id$, value
slider set id$, location$, count
slider label id$, minimum$, maximum$
slider colour id$, property$, r, g, b
```
The slider's values are whole numbers between `minimum` and `maximum`. The
optional `options$` may contain `vertical` (a vertical slider) and/or `triangle`
(a triangular thumb).

* `slider set id$, value` moves the thumb.
* `slider set id$, location$, count` draws `count` hash marks at `left`, `right`
  , `top`, `bottom`, `none` or `both` (the default).
* `slider label` names the two ends.
* `slider colour` sets `fillcolor` (the filled part) or any other name, which
  sets the bar colour.

```
slider 20, 20 to 350, 50, "level", "a slider", 1, 10, "main"
slider set "level", 5
slider label "level", "low", "high"
slider colour "level", "fillcolor", 140, 140, 240
```
## 10.5 Scrollbars

```
scrollbar id$, bars, view$
scrollbar set id$, property$, value
scrollbar set id$, property$, value, other
```
Attaches a scroll bar to the *edge of a view*: `bars` is 1 for vertical, 2 for
horizontal and 3 for both. The bar is not a general-purpose control; it exists
so a view can show that its contents are larger than what fits.

The properties are `value`, `proportion`, `horizontal-range` and `vertical-range`
; the range forms take two numbers:

```
scrollbar "scroll", 3, "board"
scrollbar set "scroll", "horizontal-range", 0, 100
scrollbar set "scroll", "vertical-range", 0, 50
scrollbar set "scroll", "proportion", 0.5
```
## 10.6 Status bars and spin controls

```
statusbar x1, y1 to x2, y2, id$, label$, trailing$, view$
statusbar set id$, label$, trailing$, percent
spincontrol x, y, id$, label$, minimum, maximum, step, view$
spincontrol set id$, value
```
A status bar shows a label, a percentage bar and trailing text; `percent` is 0
to 100.

A spin control is a text field with `\+` and `\-` buttons, since Haiku has no
spinner widget (§2.2). The value stays between `minimum` and `maximum` and moves
by `step`.

```
statusbar 20, 270 to 340, 294, "status", "start", "finished", "main"
statusbar set "status", "loading", "of 100", 66

spincontrol 360, 20, "spin", "spin", 0, 100, 1, "main"
spincontrol set "spin", 42
```
## 10.7 Changing a widget's text, state and colours

```
option set id$, "label", value$
option set id$, "text", value$
option set id$, "tooltip", value$
option set id$, "enabled", number
option set id$, "value", number
option colour id$, property$, r, g, b
tooltip id$, text$
```
`option set` is the general setter. `label` and `text` are the same thing; `
enabled` with 0 disables the widget and with anything else enables it; `value`
sets a control that has one. The property names the tests use are these, and an
unknown name is a runtime error.

`option colour` sets `bgcolor` (or `background`), `highcolor` or `lowcolor` on a
widget that accepts colours.

`tooltip id$, text$` is the short form for a tool tip on any widget.

```
option set "ok", "label", "Pressed already"
option set "two", "enabled", false
option colour "log", "bgcolor", 250, 250, 230
tooltip "ok", "a button"
```
## 10.8 Box, tab, split and stack views

These are views that hold other views.

```
boxview x1, y1 to x2, y2, id$, label$, line_type, view$
boxview set id$, option$, value$
```
A titled frame. The `line_type` number selects the frame style: 0 is no border,
1 a plain border, and anything else Haiku's fancy border. `boxview set` knows `
label` and `line` (0 for no border, 1 for plain, anything else for fancy).

```
tabview x1, y1 to x2, y2, id$, side$, view$
tabview add id$, label$
tabview set id$, index
tabview remove id$, index
n = tabview get id$
```
A tabbed view. `side$` is where the tabs sit (`top`, `bottom`, `left`, `right`).
Pages are numbered from 1; `get` returns the selected page.

```
splitview x1, y1 to x2, y2, id$, vertical, style, view$
splitview set id$, "divider", position
splitview set id$, "minimumsizes", first, second
n = splitview get id$, "divider"
```
Two panes with a bar between them. `vertical` is 1 for a vertical bar
(side-by-side panes) and 0 for a horizontal one. `divider` moves the bar; `
minimumsizes` sets the smallest size each pane may take and clamps the bar to
that. `splitview get` with `"divider"` answers the bar's position.

```
stackview x1, y1 to x2, y2, id$, pages, view$
stackview set id$, index
n = stackview get id$
```
Several pages shown one at a time, numbered from 1.

```
boxview 280, 10 to 440, 120, "box", "a box", 2, "main"
tabview 10, 10 to 260, 200, "tabs", "top", "main"
splitview 10, 220 to 260, 300, "split", true, false, "main"
stackview 280, 140 to 440, 220, "stack", 2, "main"
```
### 10.8.1 Naming the child views

Each split or stack pane is a view of its own and is named after its container.
A tab page is not addressable (see below).


|Container        |Children                                         |
|---|---|
|`splitview "split"`|`split1` (left or top) and `split2` (right or bottom)|
|`stackview "stack"`|`stack1` … `stackN`                              |

The child views can be drawn into like any other view, which is how a program
gives each pane its own background:

```
splitview 10, 220 to 260, 300, "split", true, false, "main"
draw set "bgcolor", 220, 220, 240, "split1"
draw set "bgcolor", 240, 220, 220, "split2"
draw flush "split1"
```
A tab page exists only after `tabview add`, but it is managed by the tab view
and is not an addressable view here: there is no `tabs1` to draw into. Only `
splitview` and `stackview` create child views of their own.

## 10.9 What widgets can be read back


|Expression                               |Answers                   |
|---|---|
|`textcontrol get id$`, `textcontrol get$ id$`|the field's text          |
|`textedit get id$`, `textedit get$ id$`  |the editor's text         |
|`tabview get id$`                        |the selected page, 1-based|
|`stackview get id$`                      |the shown page, 1-based   |
|`splitview get id$, "divider"`           |the bar's position        |

Everything else is set from the program and reports through `message$` when the
user changes it. That asymmetry is yab's; the two text getters are the
RenkuBASIC additions (§2.5).

## 10.10 Widgets that are added to, not created with a size

The list, tree, column and drop boxes and the calendar take items after
creation. They are covered with the rest of the list family in 
[chapter 11](11-lists-menus-media.md), together with menus, bitmaps, pictures
and sound.

# Examples

## ButtonWorld.yab

![buttonworld](../manual_images/10-0.png)

```
#! renkubasic
window open 400,400 to 550,500, "MainView1", "ButtonWorld1"
```
window open 600,400 to 750,500, "MainView2", "ButtonWorld2"

view 0,0 to 150,100, "testmytheory","MainView1"

REM Note that you can paint widgets directly onto the window

REM If you don't mind a solid black background, but

REM to get a nice grey background, just construct a view

REM even if you don't use it.

mainview1 = true

layout "left, right", "MainView1"

```
button 30,10 to 120,30, "EmptyAlert_", "Empty Alert", "MainView1"
layout "bottom, right", "MainView1"
button 30,40 to 120,60, "InfoAlert_", "Info Alert", "MainView1"
button 30,70 to 120,90, "IdeaAlert_", "Idea Alert", "MainView1"
button 30,10 to 120,30, "WarningAlert_", "Warning Alert", "MainView2"
button 30,40 to 120,60, "StopAlert_", "Stop Alert", "MainView2"
button 30,70 to 120,90, "Quit_", "Quit", "MainView2"
inloop = true
while(inloop)
    msg$ = message$
    switch msg$
        case "EmptyAlert_|":
            alert "This is an empty alert!", "Dooh", "none"
            break
        case "InfoAlert_|"
            alert "This is an info alert!", "Dooh", "info"
            break
        case "IdeaAlert_|"	
            alert "This is an idea alert!", "Dooh", "idea"
            break
        case "WarningAlert_|"
            alert "This is a warning alert!", "Dooh", "warning"
            break
        case "StopAlert_|"
            alert "This is a stop alert!", "Dooh", "stop"
            break
        case "Quit_|"
            inloop = false
            if (mainview1) window close "MainView1"
            window close "MainView2"
            break
        case "MainView1:_QuitRequested|"
            window close "MainView1"
            mainview1 = false
            break
        case "MainView2:_QuitRequested|"
            window close "MainView2"
            break
    end switch
    if(window count<1) inloop = false
wend
```

