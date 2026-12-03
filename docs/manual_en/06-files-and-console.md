# 6\. Files and the console

This chapter covers the two text streams a program always has — the terminal
and files — and the terminal commands that need more than a line of text.

## 6.1 `print`

```
print
print items
print #stream items
print at(x, y) items
print colour("red", "blue") items
print reverse items
print items using format$
```
* With no items, `print` writes one newline.
* A `,` between items writes a tab; a `;` writes nothing between them.
* Numbers keep a space between them when two are printed next to each other,
  and an integral value prints without a decimal point.
* A trailing `;` suppresses the final newline; a trailing `,` writes a tab and
  then the newline.
* `print #n items` writes to the file or device opened as stream `n` (§6.4). The
  stream may be given as `\#1`, `\#name` or `\#(expression)`.
* `at(x, y)` places the output at column `x`, row `y` of the terminal.
* `colour(fg$, bg$)` (also spelled `color`) chooses the terminal colours for
  this print; the colour names are the console names listed in §6.7.
* `reverse` swaps foreground and background.
* `using format$` formats the number that precedes it, with the formats of §4.7.
  With two strings, `using (format$, separators$)` names the separators.

```
print "a", "b"          rem a<TAB>b
print "c"; "d"          rem cd
print                   rem a blank line
print 3.14159 using "##.##"     rem  3.14
print at(10, 2) "middle"
```
The console forms (`at`, `colour`, `reverse`) need a terminal and the layer that `
clear screen` starts. Output that is redirected to a file gets the text, but
there is no screen to position it on.

`print` to the graphic window's printer is the same statement with the printer
stream (§8.8).

## 6.2 `input`

`input` reads one value from the terminal and assigns it:

```
input a
input "Your name: " name$
line input line$
```
* A prompt string may come before the variable list; without one the prompt is `?`
  .
* `input` reads one white-space-separated word: a number into a number variable,
  the word itself into a string variable.
* `line input` reads a whole line, including spaces and commas, into a string.
* Several variables may follow, separated by commas.
* `input #n` and `line input #n` read from an open file instead (§6.4).

The prompt accepts the positioning and colour prefixes of `print` as well: `
input at(1, 5) "Name: " n$`.

At end of input there is no error: the variable receives 0 or `""`. Check `eof()`
first when reading a file if the difference matters.

## 6.3 Opening and closing files

```
open "file" for reading as #1
open "file" for writing as #1

open #1, "file"                rem the same, shorter form; reading by default
open #1, "file", "mode"        rem explicit mode
open #2, printer               rem the printer (§8.8)
```
Modes are `r`, `w` and `a`, optionally followed by `b` (`rb`, `wb`, `ab`). On
Haiku the `b` changes nothing; text and binary files are the same. The default
mode is `r`.

Opening for writing creates the file or truncates it. Opening for reading a
file that does not exist is a runtime error. `open` can also be used as a
function returning the stream number, which is how a program opens a stream
without choosing a number itself:

```
n = open("file", "r")
line input #n a$
close #n
close #1
close 1
close #name
```
`close` accepts a stream number with or without the `\#`, or an expression.
Closing a stream that is not open is an error.

Files opened for writing are flushed when closed and when the program ends.
There is no explicit flush statement.

## 6.4 Reading and writing a file

```
open "data.txt" for writing as #1
print #1 "line one"
print #1 42
close #1

open "data.txt" for reading as #1
line input #1 a$
input #1 n
close #1
```
`print #n` writes with the same separators as the console form. `input #n` skips
spaces and tabs and reads one word, and `line input #n` reads the rest of the
line.

**Position and end of file.**


|Function or statement     |Does                                             |
|---|---|
|`tell(n)`                 |current byte position                            |
|`seek #n, position`       |move to a byte, counted from the start           |
|`seek #n, position, "begin"`|the same                                         |
|`seek #n, offset, "here"` |move relative to the current position            |
|`seek #n, offset, "end"`  |move relative to the end                         |
|`eof(n)`                  |1 when there is nothing left to read             |
|`peek(n)`                 |read one byte as a number, advancing the position|
|`poke #n, value`          |write one byte, which must be 0 to 255           |

`seek` is a statement, not a function; `tell` and `eof` are functions that take
the stream number. `peek(1)` reads from stream 1 — note that `peek("name")` is
the unrelated internal-state function of §7.1, and the quotes are what tell
them apart.

## 6.5 `system` and running other programs

`system(command$)` hands a command to the shell and returns its exit status; `
system$(command$)` returns what the command wrote to standard output:

```
if system$("ls -1 *.yab") = "" then print "no programs here"
```
Details are in §7.4.

## 6.6 The terminal screen

```
clear screen
```
`clear screen` initialises the terminal layer and clears the screen. It must be
called before `at()`, `colour()`, `reverse` or `inkey$`; without it each of them
is a runtime error saying so. Nothing else starts the layer. Think of it as the
equivalent of `tput init` in a bash script: both serve to activate `ncurses`.

**Reading and writing a rectangle of text.**


|Function or statement       |Does                                      |
|---|---|
|`getscreen$(x1, y1 to x2, y2)`|returns the rectangle as an encoded string|
|`putscreen text$ to x, y`   |writes such a string back at a position   |

The string from `getscreen$` is the terminal's own encoding, not plain text: it
begins with the rectangle's width and height (`"80,25:"`), then holds one entry
per cell, in column order, each entry being the character, its foreground
colour name and its background colour name separated by colons and ending in a
comma. `putscreen` understands the same encoding, which is what makes a screen
capture round-trip. Do not parse the string; use it with `putscreen`.

The functions need a terminal; the peeks `screenwidth`, `screenheight`, `
screenposx` and `screenposy` report its geometry and cursor (§7.1).

## 6.7 Keys and colour names

`inkey$` waits for a key and returns it as a string:

```
clear screen
k$ = inkey$
if k$ = "q" then exit
```
* `inkey$` with no argument waits for as long as it takes.
* `inkey$(seconds)` waits that long and returns `""` on a timeout; `inkey$(0)`
  polls.
* `clear screen` must have been called first, or `inkey$` is a runtime error.
* Arrow keys and function keys arrive as escape sequences; mouse clicks in the
  graphic window arrive in yabasic's encoded form, which `mousex()`, `mousey()`, `
  mouseb()` and `mousemod()` decode (§7.5).

**Compatibility.** `inkey$` reports keys the way yab 1.8.3 does, so a yab
program that compares `inkey$` against yab's key strings keeps working. A wider
key vocabulary is deferred to a later version; the current build does not
translate extra keys into names.

The colour names accepted by `colour()` and `poke "console_foreground_color"`
are exactly these eight, in either case, and a name may be abbreviated to its
first three letters:

```
black red green yellow blue magenta cyan white
```
Brightness is a separate setting (`poke "console_foreground_intensity"`, §7.3),
not a ninth colour name. Terminal colour is separate from the graphic window's
colour and from a yab view's `draw set` colours; the three do not share a
setting.

## 6.8 What a program may open

The interpreter itself writes no files and reads no configuration. Anything a
program opens is its own choice; the only path it searches on its own is the
library path of §1. Because RenkuOS's `/boot/system` is package-managed and
read-only, write into the current directory or under the user's own directories
rather than into the system tree.

