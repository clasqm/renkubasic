# 2 Differences from yabasic and yab

RenkuBASIC keeps both languages as close as it can, and then stops where
keeping them would mean shipping a second platform backend or a command that
never worked in the first place. This chapter is the list of those stopping
points, in the form a reader needs: what changes, why, and what to write
instead.

Every difference here is also recorded in engineering terms in 
[../phase2.md](../phase2.md) ("Known gaps"). The two lists are kept in step:
when a gap closes, this chapter changes in the same commit, and a claim that is
only in one of them is a bug in the documentation.

There are three kinds of entry:

* **Removed** — the feature is gone and the reason is a platform or a decision,
  not an unfinished port.
* **Gap** — the other dialect has it, this one does not; it may arrive later.
* **Kept** — yab's behaviour is surprising, but it is what yab does, so a program
  that relied on it still works.

## 2.1 Coming from yabasic 2.92.1

### 2.1.1 Removed

`bind`\** and standalone programs.** The statement, the `\--bind`/`\-bind`
options, the bound-program loader and `whereami.c` are gone. A program is a text
file that you run with `renkubasic program.yab`. Calling `bind` now fails with
an explanation instead of writing a file, and `\--bind` fails before reading
the program.

**The X11 window.** `\--display` is rejected with an explanation, and the
window is a native Haiku window. The X11 colour and font names that yabasic's `
\\--fg`, ` \\--bg` and `\\--font` used are not parsed: `\\--font` takes the
TrueType specification described in chapter 1, and the colour options are
accepted with no effect.

**Windows.** The GDI window, the Windows console layer, winspool printing and the `
.exe`/drive-letter rules are not compiled. They were deleted rather than
stubbed, so there is no second backend to keep in step with upstream.

**No per-user configuration.** Settings come from the command line and from the
program; there is no dot-file to edit.

### 2.1.2 Changed

**Fonts are TrueType.** A font is `Family`, `Family, Style`, `Family, Size` or `
Family, Style, Size`; there are no bitmap fonts on Haiku. `draw set` with a font
specification also records it as yabasic's font, which is what `peek$("font")`
and the text-metric functions report.

**Printing does not use `lpr`.** `open printer "page.ps"` writes a complete
PostScript document (a DSC file with a prolog, one page per `clear window`, and
a trailer). `open printer` with no filename spools the same pages through the
Haiku print server, where the job dialog appears at `close printer`. The two
forms are not identical: the file is PostScript with a Helvetica font, the
spooled job is replayed through the Interface Kit with `be_plain_font`. Haiku
ships no `lpr`, and shelling out to one is not something this port does.

**The graphic window is a Haiku window.** `open window width, height` opens it;
there is no separate window size for the printer, and the window's drawing is
kept in an offscreen bitmap, which is why `getbit$` and `screenshot` can read it
and why redrawing after an expose needs no replay of the primitives.

`text`\** with three strings is yab's widget form.** yabasic has a `text` form
that takes coordinates and three strings; in the merged grammar yab's reading
wins, because it is the one a yab program can contain. The graphic-window form (`
text x, y, "string"`) is unaffected.

### 2.1.3 Kept, but only in context

`set`, `get`, `count`, `add`, `remove`, `image`, `sort`, `select`, `expand`, `
collapse` and `column` are keywords only directly after the command word that
uses them (`window`, `draw`, `bitmap`, `listbox`, …). Everywhere else they are
ordinary names, so a yabasic program that counts with a variable called `count`
still runs unchanged. This is why the scanner has a separate keyword state
rather than reserving the words outright.

### 2.1.4 Unchanged

Everything else in yabasic 2.92.1 is the upstream interpreter: control flow,
arrays, `data`/`read`, subroutines, `local`/`static`/`numparams`, strings with
their `using` formats, `import` with namespaces, `compile`/`execute`/`eval`,
file I/O, `peek`/`poke`, `system`/`system$`, the FFI when enabled, the escape
sequences, and the option set other than the exceptions in chapter 1.

## 2.2 Coming from yab 1.8.3

yab is a yabasic fork of 2005 with GUI commands added. Its language is a subset
of the one here, so the interesting differences are all in the GUI layer and in
a handful of commands yab never finished.

### 2.2.1 Removed

`draw svg`**.** yab draws an SVG file with libsvg and `BSVGView`, and only when
it is compiled with `LIBBSVG` — its own release leaves that off, so yab 1.8.3
ships without the command too. This version does not take on the dependency. `
draw svg` is a syntax error, not a silent no-op. A vector format, if a later
version gets one, should be Haiku's own HVIF rather than SVG; `draw image` and `
bitmap` cover the raster case today.

`canvas drag`**.** yab's grammar rule is commented out, `tDRAG` is not declared
anywhere, and `BitmapDrag()` has an empty body, so no yab program can contain
the statement. The compatible behaviour is a syntax error, which is what this
interpreter gives.

**The five-argument `alert` function.** yab has both an `alert` statement and an ```
alert text``$, button1$``, button2``$, button3$``, icon$``` *function* that
returns the number of the button pressed. The interpreter's function dispatcher
takes at most four arguments, so only the statement exists here: ```alert text``$,
button$``, icon$```. Use a small window with buttons when you need three choices
and an answer. Alternatively, you can make a system call to the `
/boot/system//bin/alert` utility

### 2.2.2 Gaps

These may be filled in later rounds. Each is listed with what to do meanwhile.


|Area                 |yab has                                                             |Here                                                                                                                 |
|---|---|---|
|File functions       |`bfilecopy`, `bfiledelete`, `bfiledirexists`, `bfilelink`, `bdirsize`|only `bfilesize()`; shell out with `system` or use BASIC file I/O                                                    |
|Message mechanics    |`msend`, `nummessage`                                               |not implemented; `message$` is the event queue (chapter 11)                                                          |
|Threads and setup    |`thread`, `setup`, `resize`, `save`                                 |not implemented                                                                                                      |
|Widget translation   |every window and widget label goes through the loaded catalog (`_L()`)|`localize` and `translate$()` work, but labels keep the text the program wrote, because RenkuBASIC ships no catalog  |
|`window get`/`window set`|many properties                                                     |the properties the tests use are listed in §2.4; an unknown property is a runtime error naming it, not a silent no-op|
|`option set`         |many properties                                                     |`label`/`text`, `enabled`, `value`, `tooltip`; `option colour` knows `bgcolor`, `highcolor`, `lowcolor`              |
|`popupmenu`          |shortcuts and icons                                                 |returns the chosen label; no shortcuts, no icons                                                                     |
|Column box           |horizontal scrolling                                                |vertically scrolling only; a column wider than the box is clipped                                                    |
|`textedit`           |scrollbars                                                          |wraps text, no scrollbars yet                                                                                        |
|`texturl`            |a link                                                              |the URL is a tool tip; there is no URL handler                                                                       |
|`spincontrol`        |yab's own spinner                                                   |a text field with `\+`/`\-` buttons; Haiku has no spinner                                                          |
|Split view           |a draggable bar                                                     |two panes; only `splitview set` moves the bar                                                                        |
|Scrollbar            |scrolls a view's contents                                           |attaches a bar to the window over the view's edge                                                                    |
|Sound                |yab's own sound device                                              |one sound at a time, no mixing, no seeking, no length query                                                          |

### 2.2.3 Kept, although it looks wrong

These are yab behaviours, not port bugs. A program ported from yab depends on
them.

**A window's close box is ignored.** Every window in this interpreter, yab or
yabasic, ignores a click on its close box; a program closes its windows with `
window close "id"` or `close window`. The reason is the same as yab's: the
window cannot be destroyed from its own thread without leaving the interpreter
holding freed objects. A cooperative shutdown is future work, and until then a
window with a close box that does nothing is the expected behaviour.

`shortcut`\** is Command plus a key.** `key$` is one character, optionally
preceded by `s`, `c`, `o` in any order, with the last character always the key.
Haiku turns the registration into a Command+key shortcut, so Control and Option
combinations never fire — they arrive as control characters or unmapped keys
and never reach the lookup. This is yab's own limitation, which its
documentation states. The shortcut's message reaches `message$` with no widget
name in front of it, unlike every other event.

`mouse message$`\** and `keyboard message$` are state, not events.** They read
the pointer and the key that is down while the view holds the keyboard, rather
than taking items off the event queue. A RenkuBASIC view is an offscreen
bitmap, so the point is mapped onto the named view whose rectangle contains it:
the topmost of two overlapping views wins, and the keyboard belongs to the view
that was last clicked, not to a child control that took the focus itself.

`ismousein`\** follows the view, not the controls in it.** A Haiku control takes
the pointer messages that land on it, so hovering a button inside a view leaves
that view's flag unchanged. yab's views have the same shape.

**Dropped files need a drop zone.** A file dropped on a window only reaches `
message$` for a view that `view dropzone` named. The drop arrives at the
window's display view, which looks up the view under the drop point.

`treebox sort`\** keeps each item under its parent.** It is the full-list sort
with level skipping, as in yab.

**A `dropbox` selection is 1-based.** yab's `DropBoxGetNum` is 0-based while
every other list is 1-based; here the drop box follows the other lists, so `
select n` and the getters agree. A program that added one to the drop box answer
must stop doing so.

`default_timezone`\** answers an index.** yab declared it as a number and never
returned one, so there was no behaviour to match. It returns the default zone's
position in `timezones_available$`, counting from 0, or -1 when the roster
cannot name a default.

`arrayerase`\** prints nothing.** yab prints `array 'x()' is Deleted`; that is
debug output, and a statement should not change a program's output.

`draw polygon2`\** takes no outer parentheses.** The grammar yab never ran has
them; yab's own example does not. This interpreter follows the example, like
every other `draw` statement.

`draw image`**'s scaling form needs `to`.** `draw image x1, y1 to x2, y2, file$,
view$` is accepted; the comma spelling is not, because in this grammar the
four-argument reading wins that shift (and loses the same one in yab).

### 2.2.4 The properties that exist

`window get` knows `exists`, `width`, `height`, `position-x`, `position-y`, `
frame-width`, `frame-height`, `minimum-width`, `minimum-height`, `maximum-width`
, `maximum-height`, `minimized-to-deskbar` and `workspace`.

`window set` knows `title`, `flags` (`not-h-resizable`, `not-v-resizable`, `
not-zoomable`, `not-closable`, `not-movable`, and their positive forms), `look`, `
feel`, `workspace`; the action-only form (`maximize`, `minimize`, `activate`, `
deactivate`, `disable-updates`, `enable-updates`); and the pair form (`resizeto`
, `moveto`, `minimumto`, `maximumto`).

Anything else is a runtime error that names the property. Chapter 9 lists the
arguments of each.

### 2.2.5 Extensions beyond yab

Three things exist here that yab has no form for. They are additions, not
changes, so a yab program is unaffected.

* `textcontrol get "id"` / `textedit get "id"` (and the `get$` spelling) read a
  widget back. yab can only write these controls, which makes them useless for
  input.
* `peek$("renkuversion")` and `peek$("os")`'s Haiku/RenkuOS answers (chapter 1).
* `\--yab-os-names`, for programs that must keep comparing `peek$("os")` with `
  "Haiku"`.

## 2.3 Migration checklist

Work down the list; each step names the difference it repairs.

1.  `bind` — delete the `bind` statement and any `\--bind` in a build script.
    Ship the `.yab` file and start it with `renkubasic program.yab`.
2.  **OS detection** — replace `peek$("os") = "Haiku"` with `peek$("yabos") =
    "Haiku"`, or start the program with `\\--yab-os-names` and leave the
    comparison alone. `peek$("os")` now answers `"haiku"`/`"renkuos"`.
3.  **X11** — delete `\--display`, and any X11 colour or font name passed to `
    \\--fg`, `\\--bg` or `\\--font`. Use the TrueType specification for fonts;
    set colours from inside the program.
4.  **Printing** — replace a call to `lpr` (usually through `system`) with `open
    printer "file.ps"` and hand the file to a PostScript interpreter, or with `
    open printer` and choose a printer in the dialog at `close printer`.
5.  `draw svg` — convert the artwork to a raster format and use `draw image`, or
    load it with `bitmap get` and blit it with `draw bitmap`.
6.  `canvas drag` — delete it; it never ran in yab either.
7.  **Three-button `alert`** — replace the function with the `alert` statement
    and, where the answer matters, a small window with three buttons. Or shell
    out to `/bin/alert.`
8.  `filepanel` — add the fourth argument (the suggested file name; pass `""`
    when loading). yab 1.8 itself requires it, so a program written since 2021
    already has it.
9.  **Property names** — check every `window get`/`window set` and `option set`
    against §2.4 and §2.2; an unknown name is an error, which is how you find
    them.
10. **Drop box numbering** — if the program added 1 to a drop box selection,
    remove the adjustment.
11. **Window closing** — if the program relied on the close box, it did not work
    in yab either; add `window close "id"` or a Done button.
12. **Widget labels** — if the program depends on `localize` translating the
    text on its buttons and menus, it will not: only `translate$()` and `menu
    translate$()` look in a catalog here.

## 2.4 Not documented here on purpose

* The Windows and Unix chapters of yabasic's manual: drive letters, `.exe`, `lpr`
  , X11 display and colour names. The options are gone, and chapter 1 documents
  what replaced them.
* `bind` and standalone programs, beyond the note that they are removed.
* `draw svg` as a feature. It is named here only so a yab program that uses it
  finds the reason.
