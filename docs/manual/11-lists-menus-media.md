# 11. Lists, menus, pictures and sound

The remaining yab commands: the list family, menus and dialogs, the bitmap and
picture commands, the clipboard, localisation, launch, and sound. Everything
here is yab 1.8.3's, with the exceptions noted.

## 11.1 List boxes and drop boxes

```
listbox x1, y1 to x2, y2, id$, bars, view$
listbox add id$, item$
listbox add id$, item$, position
listbox remove id$, item$
listbox remove id$, position
listbox select id$, position
listbox clear id$
listbox sort id$
n = listbox count id$
p = listbox get id$
s$ = listbox get$ id$, position
```

`bars` is 1 for a vertical scroll bar, 2 for a horizontal one and 3 for both.
Items are numbered from 1. `select` moves the selection; `get` returns the
selected position (0 when nothing is selected) and `get$` returns an item's
text. `add` with a position inserts before that item.

```
listbox 10, 10 to 140, 160, "list", 1, "main"
listbox add "list", "alpha"
listbox add "list", "beta"
listbox add "list", "gamma"
print listbox count "list"          rem 3
print listbox get$ "list", 2        rem beta
listbox select "list", 3
listbox sort "list"
listbox remove "list", 2
```

A drop box is the same list folded into a menu:

```
dropbox x1, y1 to x2, y2, id$, label$, view$
dropbox add id$, item$
dropbox select id$, position
dropbox remove id$, position
dropbox clear id$
n = dropbox count id$
p = dropbox get id$
s$ = dropbox get$ id$, position
```

Its choice arrives as `window:item|` in `message$` — the window's name, not the
drop box's. **A drop box's selection is 1-based here**, as in every other list;
yab's own `DropBoxGetNum` was 0-based (§2.3), so a program that added one must
stop doing so.

## 11.2 Tree boxes

```
treebox x1, y1 to x2, y2, id$, bars, view$
treebox add id$, item$
treebox add id$, parent$, item$, expanded
treebox add id$, item$, position
treebox remove id$, item$
treebox remove id$, position
treebox remove id$, parent$, item$
treebox select id$, position
treebox clear id$
treebox expand id$, item$
treebox collapse id$, item$
treebox sort id$
n = treebox count id$
p = treebox get id$
s$ = treebox get$ id$, position
```

A tree of items. `add` with a parent puts the item under it; `expanded` is 1 to
show the children immediately. `sort` keeps every item under its parent (§2.3).
Positions in the getters are the flattened list's positions.

```
treebox 10, 10 to 220, 200, "tree", 1, "main"
treebox add "tree", "root"
treebox add "tree", "root", "child one", true
treebox add "tree", "root", "child two", true
treebox expand "tree", "root"
treebox collapse "tree", "root"
```

## 11.3 Column boxes

```
columnbox x1, y1 to x2, y2, id$, bars, options$, view$
columnbox column id$, title$, position, maximum, minimum, width, align$
columnbox add id$, column, position, height, text$
columnbox remove id$, position
columnbox remove column id$, position
columnbox select id$, position
columnbox clear id$
columnbox colour id$, option$, r, g, b
n = columnbox count id$
n = columnbox count column id$, column
p = columnbox get id$
s$ = columnbox get$ id$, row, column
```

A list with several columns, as file browsers use. `column` declares a column:
its title, its position, its maximum and minimum widths, its width and its
alignment. `add` adds a cell at a row and a column; `remove column` removes a
whole column. Only vertical scrolling is supported; a column wider than the box
is clipped (§2.2).

```
columnbox 240, 10 to 360, 200, "cols", 1, "", "main"
columnbox column "cols", "Name", 2, 90, 90, 90, "align-center"
columnbox add "cols", 2, 1, 20, "first"
columnbox add "cols", 2, 2, 20, "second"
print columnbox get$ "cols", 2, 1      rem first
```

## 11.4 Calendar and colour control

```
calendar x, y, id$, format$, date$, view$
calendar set id$, date$
s$ = calendar get id$
```

A calendar field whose text is a date in the format string (`DDMMYYYY.` in the
tests). `set` takes a date in the same format and `get` returns it.

```
colorcontrol x, y, id$, view$
colorcontrol set id$, r, g, b
v = colorcontrol get id$, "red"
```

A colour well. `set` chooses the colour and `get` reads one component back with
`red`, `green` or `blue`.

```
calendar 10, 10, "cal", "DDMMYYYY.", "01.01.1970", "main"
calendar set "cal", "24.12.2026"
print calendar get "cal"

colorcontrol 10, 160, "colour", "main"
colorcontrol set "colour", 140, 140, 240
print colorcontrol get "colour", "blue"     rem 240
```

## 11.5 Menus

```
menu head$, item$, shortcut$, view$
menu set head$, radio, view$
menu set head$, item$, option$, view$
submenu head$, item$, subitem$, shortcut$, view$
submenu set head$, item$, radio, view$
submenu set head$, item$, subitem$, option$, view$
subsubmenu head$, item$, subitem$, subsubitem$, shortcut$, view$
subsubmenu set head$, item$, subitem$, radio, view$
subsubmenu set head$, item$, subitem$, subsubitem$, option$, view$
```

`menu` adds an item to the menu named `head$`, creating the menu if needed. An
item named `"--"` is a separator. `shortcut$` is a single character; an empty
string means none.

`menu set` with a number marks the menu itself as a radio menu; with an option
string it changes an item. The options are matched as substrings, tested in the
order `disable`, `enable`, `mark`, `plain`, `remove`, and the last one found is
the one applied, so pass a single word.

```
menu "File", "Open", "O", "main"
menu "File", "--", "", "main"
menu "File", "Quit", "Q", "main"

submenu "File", "Alerts", "", "", "main"
subsubmenu "File", "Alerts", "Types", "Info", "", "main"
subsubmenu set "File", "Alerts", "Types", "Info", "mark", "main"
subsubmenu set "File", "Alerts", "Types", "Warning", "disable", "main"
```

A menu choice arrives in `message$` as `window:head:item|`.

## 11.6 Dialogs

```
alert text$, button$, icon$
s$ = popupmenu x, y, items$, view$
s$ = filepanel mode$, title$, directory$, default$
```

`alert` shows a message with one button and waits for it. `icon$` selects the
symbol: `info`, `idea`, `warning`, `stop`, or anything else for none. There is
only the statement; yab's five-argument `alert` *function*, which returned the
chosen button, is not available (§2.1).

`popupmenu` opens a menu at a point and returns the chosen label, or `""` when
it is dismissed. Items are separated by `|`, and `--` is a separator.

`filepanel` opens Haiku's file panel and returns the chosen path, or `""` when
it is cancelled. The mode is matched as a substring: `load-file`,
`load-directory`, `load-file-and-directory` or `save-file`. The fourth argument
is the suggested file name, empty when loading; yab 1.8 itself requires it, so
a current program already passes it (§2.1, migration step 8).

```
alert "The file is missing.", "OK", "warning"
choice$ = popupmenu 10, 10, "one|two|--|three", "main"
path$ = filepanel "load-file", "Open a program", ".", ""
```

## 11.7 Launch, clipboard and localisation

```
launch path$
clipboard copy text$
s$ = clipboard paste$
localize
localize mime$
localize stop
s$ = translate$(identifier$)
s$ = menu translate$(identifier$)
```

`launch` hands a path to its registered application. It reports nothing, as in
yab, so a program cannot tell whether anything opened.

`clipboard copy` and `clipboard paste$` use the system clipboard; `copy`
replaces its contents and `paste$` returns them.

`localize` turns catalog translation on for widget labels, `localize mime$`
loads a particular catalog, and `localize stop` turns it off. **No catalog is
shipped with RenkuBASIC**, so labels keep the text the program wrote;
`translate$()` and `menu translate$()` still look one up, and return their
argument when the catalog has no entry (§2.2).

```
clipboard copy "RenkuBASIC"
print clipboard paste$          rem RenkuBASIC
```

## 11.8 Bitmaps

```
bitmap width, height, id$
bitmap get id$, option$, argument$
bitmap get size, id$, path$
bitmap get x1, y1 to x2, y2, id$, source$
bitmap remove id$
```

`bitmap` creates an empty bitmap of the given size. `bitmap get` fills one from
a source:

| Form | Source |
| --- | --- |
| `bitmap get id, "path", file$` | the file's tracker icon (32 by 32) |
| `bitmap get id, "mime16", mime$` | the MIME type's 16-pixel icon |
| `bitmap get id, "mime32", mime$` | the MIME type's 32-pixel icon |
| `bitmap get size, id, file$` | the file's icon at 16 or 32 pixels (`size` is either) |
| `bitmap get x1, y1 to x2, y2, id, source$` | a rectangle of another bitmap or a view |

`source$` is the name of a bitmap or a view. `bitmap remove` deletes it.

A bitmap is a drawing target for `draw image` (§9.6) and is drawn with
`draw bitmap` (§9.6). It is not a widget and has no message.

```
bitmap 200, 150, "buffer"
ok = draw image 0, 0, "picture.png", "buffer"
draw bitmap 0, 0, "buffer", "alpha", "board"
bitmap remove "buffer"
```

## 11.9 Sound

```
r = sound play file$, loop
sound stop n
sound wait n
r = mediasound play file$
mediasound stop n
v = loudness get
loudness set v
```

`sound play` starts a file through the game kit and returns 1 when it started.
`sound wait` pauses a playing sound and resumes a paused one. `sound stop`
stops it.

`mediasound play` decodes the same file through the media kit and returns 1
when it started; `mediasound stop` stops it.

`loudness get` reads the mixer's master gain and `loudness set` changes it.

The argument to the stop and wait forms is yab's sound number. This build plays
one sound at a time and does not use the number, but it is part of the syntax
and must be given — 0 is the usual value.

```
r = sound play "intro.wav", 0
sleep 1
sound wait 0
sound wait 0
sound stop 0
```

**Compatibility.** yab has a sound device of its own. Here sound goes through
the Haiku game and media kits: one sound at a time, no mixing, no seeking and
no way to ask how long a sound is (§2.2). The commands and their argument
shapes are yab's, so a program runs; only the capabilities behind them differ.
