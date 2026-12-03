# 1. Running RenkuBASIC

## What RenkuBASIC is

RenkuBASIC is a BASIC for Haiku and RenkuOS. Its language is yabasic 2.92.1 by
Marc-Oliver Ihm; on top of that it carries yab 1.8.3's window, view, widget and
drawing commands, with yab's spelling, so a yab program runs with no source
changes wherever `../02-differences.md` does not say otherwise.

It is a rebase, not a fork: the interpreter core is upstream yabasic, and the
GUI is a compatibility layer in `src/yabcompat/`. `peek$("version")` therefore
still answers the yabasic language level, and `peek$("renkuversion")` answers
the RenkuBASIC release.

There is one interpreter for console and GUI programs. A program that opens no
window behaves like any terminal BASIC; one that opens a window gets a Haiku
application, whichever tradition it uses.

## What it needs

* Haiku or RenkuOS, with `ncurses` (present in the base system) for the console
  layer.
* For anything graphical, a running `app_server` — that is, a desktop session.
  Without one, opening a window fails with an error instead of hanging; the
  message names the step, for example *could not start the application (is
  app_server reachable?)*.
* No X11, no Windows, no `bind`. Those code paths were removed rather than
  ported (see [`../platform-inventory.md`](../platform-inventory.md)).

The FFI (`foreign_function_call` and friends) is compiled in only when the build
enables it; a build without it reports the missing feature when a program calls
it.

## Starting a program

```
renkubasic [OPTIONS] [FILENAME [ARGUMENTS]]
```

```
renkubasic hello.yab
renkubasic hello.yab one two
```

* **`FILENAME`** is a text file holding the program. There is no required
  extension and no registered file type; the project's own programs use `.yab`
  because the yab examples do.
* **`ARGUMENTS`** are handed to the program and read back with
  `peek("argument")` / `peek("arguments")` (chapter 7). They are not
  interpreter options, and an argument that begins with `-` needs the `--`
  separator in front of it.
* With no `FILENAME` you type the program in directly. The input ends at an
  empty line, and the program then runs. This is useful for one-liners and for
  trying a fragment from this manual.

```
renkubasic --execute 'print 2 + 2'
```

`--execute` runs the commands given on the command line instead of a file, which
is the same thing without the interactive step.

## Options

Everything below is what the binary accepts, not what an older manual says.
`--help` (or `-?`) prints the same list.

| Option | Meaning | State |
| --- | --- | --- |
| `--help`, `-?` | print the usage summary and stop | works |
| `--version` | print the version banner and stop | works |
| `-i`, `--infolevel LEVEL` | set the message level: `d`/`debug`, `n`/`note`, `w`/`warning`, `e`/`error`, `f`/`fatal`, or `b`/`bison` for the parser trace | works |
| `-e`, `--execute COMMANDS` | run `COMMANDS` immediately, without a file | works |
| `--yab-os-names` | make `peek$("os")` answer the yab spelling (`"Haiku"`, `"RenkuOS"`) for the whole run | works |
| `--font SPEC` | font for the graphic window, see below | works |
| `--docu NAME` | print the documentation embedded in a program or library | works |
| `--check` | report possible compatibility problems while loading the program | works |
| `--librarypath PATH` | where to look for imported libraries | works |
| `--` | end of options; every later word is a program argument | works |
| `--geometry x+y` | position the graphic window | accepted, no effect |
| `-fg`, `--foreground "r,g,b"` | ink colour for the graphic window, see below | works |
| `-bg`, `--background "r,g,b"` | background colour of the graphic window, see below | works |
| `-bind`, `--bind` | create a standalone program | removed: fails with an explanation |
| `--display` | X11 display | removed: fails with an explanation |

`LEVEL` is matched by prefix, so `-i d` and `-i debug` are the same. The
`bison` level turns on the parser and scanner traces as well.

`SPEC` is a font specification: `Family`, `Family, Style`, `Family, Size` or
`Family, Style, Size`, with any part optional. An unknown family keeps the
previous family and still applies the size. This is the same specification
that `draw set` takes; see chapter 8.

### Positioning, and the two colour options

`--geometry` is inherited from yabasic, where it positioned the X11 window. This
build parses it and then never reads it: the window opens where `app_server`
puts it. It is accepted rather than rejected because a wrapper script may pass
it. Position a yab window with `window set` from inside the program (chapter 9).

`-fg` and `-bg` keep their yabasic meaning: they give the graphic window's ink
and paper. Both take three numbers between 0 and 255, the same form as the
string argument of `colour` and `backcolor` (chapter 8). Quote the value, or the
shell reads the commas as separators:

```
renkubasic -bg "255,255,255" -fg "0,0,255" program.yab
```

The pair is used when the first window opens, and the first window is black on
Haiku's panel grey when neither option is given. A program that sets its own
colours with `colour` and `backcolor` wins, and a second `open window` keeps
what the program chose. A value that is not three numbers in range is an error,
reported before the window opens. The X11 colour *names* yabasic also took
(`-bg white`) are not: they came from X11 and went with it (chapter 8).

These options colour the graphic window only. A yab view keeps its panel grey
until the program sets `draw set "highcolor"` or `draw set "bgcolor"`
(chapter 9).

## The two window traditions

The interpreter understands two kinds of window, and they are not the same
thing. This is the one place where "yabasic program" and "yab program" behave
differently in the same language.

**The graphic window** is yabasic's: one window holding one bitmap, opened with
`open window width, height`, drawn with yabasic's primitives, and the window
that `open printer` prints.

```
open window 300, 200
text 10, 20, "hello from yabasic"
line 10, 30 to 250, 30
close window
```

**A yab window** is a real Haiku window with named views and controls inside it:
`window open x1, y1 to x2, y2, "id", "title"`, then views and `draw` commands
that name the view they draw into. Each drawing command appears as it is
issued, and `draw flush` repaints a whole window for a program that calls it.

```
window open 100, 100 to 400, 300, "main", "Hello"
view 0, 0 to 300, 200, "canvas", "main"
draw set "highcolor", 0, 0, 0, "canvas"
draw text 10, 20, "hello from yab", "canvas"
draw flush "canvas"
```

Consequences worth knowing before you write a program:

* `open window` and `window open` are different statements with different
  argument lists; neither accepts the other's form.
* `close window` closes the graphic window, `window close "id"` closes a yab
  window.
* Drawing appears as you issue the command in both traditions; in a yab window
  `draw flush` is still accepted and repaints the whole window.
* `open printer` records the graphic window's pages. It does not print a yab
  window; a yab window can be captured with `screenshot` or `bitmap get`
  instead.
* A program may open both, but they are separate: there is no way to draw a
  yabasic primitive into a yab view, or a yab `draw` command into the graphic
  window.

Chapter 8 covers the graphic window and printing, chapter 9 the yab one.

## Which operating system, which version

| Expression | Answers |
| --- | --- |
| `peek$("os")` | `"haiku"` or `"renkuos"` |
| `peek$("yabos")` | `"Haiku"` or `"RenkuOS"` |
| `peek$("version")` | the yabasic language level, `"2.92.1"` |
| `peek$("renkuversion")` | the RenkuBASIC release, `"0.1.0"` |

RenkuOS is recognised by the marker file `/boot/system/data/renkuos/release`,
which RenkuOS installs and plain Haiku does not have. A program that wants to
behave the same under both should compare `peek$("yabos")`, not
`peek$("os")`.

A yab program written before the rename compares `peek$("os")` with `"Haiku"`.
Either change the comparison, or start the program with `--yab-os-names`, which
makes `peek$("os")` answer the yab spelling for the whole run (see
`02-differences.md`, migration step 2).

For the test suite there is also an `RK_OS` environment variable that overrides
the answer; it exists so the suites can pretend to be the other system, and a
normal program should not set it.

## Where libraries come from

`import` looks for a library in the current directory first, then in the path
given by `--librarypath`. Without the option that path is the user's
non-packaged library directory, `~/config/non-packaged/lib`
(`find_directory(B_USER_NONPACKAGED_LIB_DIRECTORY)`), falling back to
`/boot/system/non-packaged/lib`. Nothing is read from `/usr` or `/etc`: on
Haiku those are not where a program keeps its files.

Chapter 5 covers `import` itself, including namespaces and `export`.

## Ending a program

A program that reaches its end exits 0. `exit n` exits with `n`. An uncaught
error — a syntax error, a missing file, a runtime error such as dividing by
zero — prints the message and exits nonzero; the interpreter's own errors name
the statement or the missing thing rather than a generic failure.

Nothing is written to disk by the interpreter itself, and there is no
configuration file: the only defaults that can be changed are the ones on the
command line.

## Where to go next

* [`02-differences.md`](02-differences.md) — read this before porting a
  program from yab or yabasic.
* [`../../tests/README.md`](../../tests/README.md) — runnable programs for
  every area, and the runner's directives.
* [`../phase2.md`](../phase2.md) — the engineering record behind every
  behaviour described in this manual.
