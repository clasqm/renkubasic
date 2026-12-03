# Phase 3 — documentation

Phase 3 is the manual. `BUILDING.md` §10 asks for one Markdown manual covering
every command from both traditions, with a "yab/yabasic → RenkuBASIC" migration
appendix and the compatibility exceptions. This document is the working note for
that phase, in the same shape as `docs/phase1.md` and `docs/phase2.md`: what the
phase has to deliver, the sources it is built from, the order the chapters are
written in, and a record of each round.

The manual itself lives in [`docs/manual/`](manual/README.md).

## What the phase must deliver

* **One manual, both traditions.** Every command and function the interpreter
  accepts, whether it came from yabasic 2.92.1 or from yab 1.8.3, in one place,
  with one notation.
* **A migration appendix.** What a program written for yabasic or for yab has to
  change, mechanically, to run here — and what it cannot change.
* **The compatibility exceptions.** The reader-facing copy of the differences
  that `docs/phase2.md` records in engineering terms: what is absent, what is
  approximated, what is deliberately kept even though it looks wrong.
* **A man page.** `renkubasic.1` replacing the inherited `yabasic.1`. The
  current install line (`CMakeLists.txt`, "install") still installs the upstream
  page under its own name, so the comment next to it promises a `man
  renkubasic` that does not exist yet. That is a later round of this phase, not
  round 1.
* **A way to keep it honest.** An appendix that lists every command once, so a
  command the grammar accepts but the manual never mentions is visible as a
  missing row rather than as an absence nobody notices.

## Sources of truth, in order

The manual is not a translation of anybody else's reference. Where two sources
disagree, the earlier one wins:

1. **`src/yabasic.bison` and `src/yabasic.flex`** — what actually parses,
   including the spelling: which keyword is required (`to` rather than a comma
   in the scaling `draw image`), which words are keywords only in context
   (`count`, `set`, `get`, `image`), and where yab's grammar and yab's own
   examples disagree (the grammar wins, because it is what runs).
2. **`src/`** — what actually happens: return values, error messages, the code
   values `draw image` answers, the properties a getter knows.
3. **`tests/`** — runnable examples. Every worked example in the manual that can
   be lifted from a test is lifted from a test, so it has been executed on Haiku
   rather than merely typed into a document.
4. **yabasic 2.92.1 `yabasic.htm` / `yabasic.1`** — the language reference for
   everything carried over unchanged. Converted by hand, not by a script.
5. **yab 1.8.3 sources, `documentation/ChangeLog.txt` and `Examples/`** — the
   compatibility spelling and yab's own documented quirks.
6. **`docs/phase2.md`, "Known gaps"** — the list of differences that has to stay
   in sync with the manual's Compatibility notes. When a gap closes, both change
   in the same commit.

**Rule.** The manual describes what this interpreter does. Where yab or yabasic
does something else, the entry says so in a *Compatibility* note and names the
alternative. Nothing is described as working because a reference manual says it
should.

**Why not convert `yabasic.htm` mechanically.** Its chapters 2, 3 and 6 document
the Windows and Unix environments: drive letters, `.exe`, `lpr`, X11 colour and
font names, `--display`. This build rejects those options by design, so a
converted manual would document things the binary refuses — the most expensive
kind of documentation error. The language chapters are hand-rewritten from it
instead, and the environment chapters are replaced by
`manual/01-running.md`.

## Chapter plan and slices

| Chapter | Contents | Slice |
| --- | --- | --- |
| [1. Running RenkuBASIC](manual/01-running.md) | what it is, requirements, invocation, options, the two window traditions, exit status | **round 1 (done)** |
| [2. Differences from yabasic and yab](manual/02-differences.md) | the compatibility exceptions and the migration appendix | **round 1 (done)** |
| [3. Language](manual/03-language.md) | numbers and literals, expressions, operators, comparison, control flow, errors | **round 2 (done)** |
| [4. Strings](manual/04-strings.md) | every string function, assignment to `left$`/`mid$`, `using` formats, escapes | **round 3 (done)** |
| [5. Data and code](manual/05-data-and-code.md) | arrays and array references, `data`/`read`, subroutines, `local`/`static`/`numparams`, `import`, `compile`/`execute`/`eval` | **round 4 (done)** |
| [6. Files and the console](manual/06-files-and-console.md) | `open`/`read`/`write`/`seek`, `print` forms, stdin, `clear screen`/`at`/`colour`, `inkey$` | **round 5 (done)** |
| [7. Peeking, system and time](manual/07-system-and-time.md) | `peek`/`peek$`/`poke`, `system`/`system$`, `date$`/`time$`, `sleep`/`wait`, the foreign function interface | **round 6 (done)** |
| [8. Graphic window and printing](manual/08-graphic-window.md) | `open window`, the primitives, fonts, `getbit$`/`putbit`, `screenshot`, both printing forms | **round 7 (done)** |
| [9. yab windows and views](manual/09-yab-windows.md) | `window`, `view`, `draw`, `canvas`, `region`, `layout`, events | **round 8 (done)** |
| [10. Widgets](manual/10-yab-widgets.md) | buttons, text controls, sliders, bars, containers, `option set`/`option colour` | **round 9 (done)** |
| [11. Lists, menus and pictures](manual/11-lists-menus-media.md) | the list family, tree and column boxes, calendar, colour control, menus, clipboard, bitmaps, `draw image`, sound, dialogs | **round 10 (done)** |
| [Appendix A](manual/appendix-a.md) | command index: every grammar command with the chapter that documents it | **round 11 (done)** |

Chapters 9–11 are long because yab's own command set is; they may be split when
they are written. An appendix entry is only added together with its chapter —
the index never lists a chapter that does not exist.

## Style of a command entry

```
### `draw image x1, y1 to x2, y2, file$, view$`

One paragraph: what it does, and the one thing a reader would get wrong.

**Syntax.** `draw image` … (the accepted spellings, in one line each)
**Returns.** 0 drawn, 1 no file, … (only where the command has a value)
**Example.** a short program, copied from a test where possible
**Compatibility.** only where yab or yabasic differs
**See also.** related commands
```

* Second person, present tense, British spelling, the same voice as the rest of
  `docs/`.
* `[ ]` marks an optional part, `…` a repetition, `…$` a string expression.
  Notation is defined once, in `manual/README.md`.
* No invented output. A printed result appears only where a test pins it.
* A *Compatibility* note names the yab/yabasic behaviour and then this
  interpreter's, in that order, so a reader can see which one they are leaving.

## Acceptance

* Every command the grammar accepts has an appendix row and a chapter entry, or
  an explicit "same as yabasic, see chapter N" row.
* Every worked example is either taken from `tests/` (so it has run on Haiku) or
  marked as a fragment.
* Every *Compatibility* note agrees with `docs/phase2.md`'s gap list. The check
  is a diff review of the two lists at the end of each round, the same way the
  gap list itself is re-read.
* Links between the manual, this note, `BUILDING.md` and `docs/phase2.md`
  resolve (checked with a link pass before each commit).
* Nothing in the manual claims a behaviour that no test and no source path
  supports.

## Round 1: the frame and the exceptions

The two chapters no inherited reference can supply, plus the manual's own index
and conventions.

**What was written.**

* `manual/README.md` — the index, the notation, the version the manual
  describes, and a status table so a half-written manual cannot pass for a whole
  one.
* `manual/01-running.md` — replaces yabasic's Windows and Unix chapters: what
  RenkuBASIC is, what it needs, how to start it, every command-line option with
  its real status, the two window traditions and why `open window` and `window
  open` are different statements, the OS and version peeks, library search, and
  exit status.
* `manual/02-differences.md` — the compatibility exceptions in reader-facing
  form, split by the tradition the reader is coming from, followed by the
  mechanical migration checklist.
* `BUILDING.md` — phase 2's two finished items ticked, phase 3 linked to this
  note and to the manual.
* `readme.md` — a documentation pointer, so the manual is reachable from the
  front page.

**What the round found.** Reading `main.c` against the help text showed that
three inherited options are accepted and then never read: `--geometry`,
`-fg`/`--foreground` and `-bg`/`--background` are parsed into `geometry`,
`foreground` and `background`, and no code in this port reads those variables.
The window opens where app_server puts it and the colours come from `colour` /
`backcolor`. The manual describes them as accepted with no effect, the gap list
in `docs/phase2.md` gained a bullet for it, and giving them a meaning is a later
round rather than a documentation question. The same reading found that the
install line's comment promises `man renkubasic` while installing the upstream
page as `yabasic.1`; that belongs to this phase's man-page round.

**Checked here.** No source file changed, so there is no build to run and the
grammar is untouched (six shift/reduce conflicts, as before). The new files were
checked for: every relative link resolves to a file in the repository; every
option in the options table appears in `main.c`'s option parser with the same
spelling; every command used in an example appears in a `tests/gui` or
`tests/cli` program with the same argument order; and the *Compatibility* notes
were read back against `docs/phase2.md`'s gap list, which gained the one bullet
above.

**Not checked.** Nothing here has run on Haiku, because nothing here executes.
The manual's examples are lifted from tests that have run there, but the prose
and its claims about behaviour are a reading of the source, not a transcript.

**Next slice.** Chapter 3 (language) and chapter 4 (strings), then the command
index once a first batch of entries exists. (Rounds 2–11 below.)

## Round 2: the language

**What was written.** `manual/03-language.md`: program layout (statement
separators, the four comment spellings, line numbers as labels, the case rules
— names case-sensitive, keywords not), the number forms and the three
constants, the operator table with precedence and the left-associativity of
`^`, the logical-versus-bitwise split, the numeric function table, every loop
form, `switch` with its fall-through, `goto`/`gosub`/`label`/`on`, and the ways
to stop a program.

**What it is built from.** The productions in `src/yabasic.bison` for the
control flow, `src/yabasic.flex` for the tokens and constants, and
`tests/cli/c013`–`c014`, `c020`–`c023`, `c040`–`c043` for the worked examples.
The precedence table is the grammar's `%left`/`%nonassoc` declarations, not a
recollection of another BASIC.

**What the round found.** Three things a reader would otherwise get wrong and
that the chapter now states outright: `^` is left-associative, so `2^3^2` is
64; `do … loop` has no condition in this grammar, so leaving it is `break`,
`goto` or the end of the program; and `mod` truncates towards zero, so
`mod(-7, 3)` is -1. None of these is a port decision — they are all yabasic
2.92.1 — but all three are easy to mis-state in a manual written from memory.

**Checked here.** Every statement the chapter names was matched against a
production in `yabasic.bison`; every example's output was matched against an
assertion in the test named beside it (`c040` for the numeric results, `c021`
for `break 2`, `c022` for the fall-through and for the number's meaning).

**Not checked.** Nothing executes here; the chapter is a reading of the grammar
and of tests that have run on Haiku.

## Round 3: strings

**What was written.** `manual/04-strings.md`: literals and every escape, `+`
for concatenation, comparisons, the length and character functions, the
substring functions and their in-place assignment forms, trimming and case,
`string$`/`replace$`, searching with `instr`/`rinstr`/`glob`, the two families
of `using` format with the third separator argument, `token`/`split`, and the
points where strings meet the rest of the language.

**What the round found.** Two behaviours that yabasic's prose and yabasic's
code disagree about, both now stated in the entry rather than glossed over:
`chomp$` removes *every* trailing newline (and truncates at the first line
break anywhere in the string), while the manual says one; and a picture format
too small for the number returns the picture itself instead of asterisks or an
error. Both are pinned by `tests/cli/c050` and `c011`.

The round also read `replace_escapes()` in `src/io.c` rather than trusting the
older manual's escape table: an unknown escape keeps its backslash, and `\x`
takes one or two hex digits.

**Checked here.** Formats and their exact results were taken from the
assertions in `c011-print-format.yab`, so the width, zero padding, separator
swapping and the too-small picture are all values a test has already checked.
`token$`/`split$` are named only to say they are unreachable, which is what
`c052`'s header records.

**Not checked.** As above: prose and examples are a reading of source and
tests, not a transcript of a run.

## Round 4: arrays, subroutines and libraries

**What was written.** `manual/05-data-and-code.md`: `dim`/`redim` with the
0-through-n bounds, growing-only redimensioning, `arraysize`/`arraydim`/
`arrayerase`, array references as parameters, `data`/`read`/`restore`,
subroutines with `local`, `static` and `numparams`, the difference between
`gosub` and a `sub`, libraries with `import`, `export` and namespaces, the
five runtime-code functions, and `doc`/`docu$`/`--docu`.

**What the round found.** The bounds are the detail most likely to be written
wrong: `dim a(5)` has six elements and `arraysize(a(), 1)` answers 5, because
`dim()` stores `1 + argument` and `arraysize` reports the stored bound. The
same reading showed that a second `dim` only ever grows an array — asking for
a smaller one is silently ignored — which is why `c030`'s overlapping-cells
assertion holds. Both are now in the chapter.

**Checked here.** `dim()` in `src/symbol.c` for the bounds and the growth rule,
`create_docu_array()` in `src/main.c` for `docu$`'s shape (indices 1 to the
number of `doc` lines), and `c030`, `c060`, `c061`, `c062`, `c063` for every
example.

**Not checked.** No execution; the library search order is chapter 1's, and it
is the same `rk_default_library_path()` path already documented there.

## Round 5: files and the console

**What was written.** `manual/06-files-and-console.md`: the four `print` forms
and both separators, the number-printing rule, `input`/`line input`, every
`open` form and the three modes, `close`, `seek`/`tell`/`eof`, byte I/O with
`peek`/`poke`, `clear screen`, `getscreen$`/`putscreen`, `inkey$` and its
`clear screen` requirement, and the eight terminal colour names.

**What the round found.** `getscreen$` does not return plain text: it returns
the terminal's own encoding, beginning with the rectangle's width and height
and holding a `character:foreground:background,` entry per cell, in column
order. An early draft described it as lines separated by newlines, which
`getchars()` in `src/io.c` contradicts; the chapter now describes the encoding
and tells the reader not to parse it. The same reading corrected the colour
names to exactly eight, each abbreviable to three letters, with brightness a
separate `poke` setting.

**Checked here.** `initprint()`/`onestring()` in `src/io.c` for the separator
and number rules, `myopen()`'s mode list (`r`, `w`, `a`, with an optional `b`),
and `c070`, `c071`, `c080`, `c096` for the examples.

**Not checked.** The terminal forms (`at`, `colour`, `reverse`, `getbit` of the
screen) need a pty; `c096` covers them on Haiku, and nothing here re-runs it.

## Round 6: peeking, system, time and the FFI

**What was written.** `manual/07-system-and-time.md`: the numeric and string
peek tables, the two-argument `peek$("env", …)`, the poke table, `system` and
`system$`, `date$`/`time$` with their field layouts, the `inkey$` mouse
decoders, program arguments, the FFI with its buffers and abbreviations, and
Haiku file attributes.

**What the round found.** `date$` and `time$` have fixed formats that no
chapter had written down: `w-mm-dd-yyyy-weekday-month` and
`hh-mm-ss-secondsrunning`, both from `strftime` in `src/function.c`, with the
program's running seconds as the last field of `time$`. The round also
confirmed that the named colours the terminal accepts come from a separate
table (`name2yc()`), so the graphic window's limitation (`colour "blue"` does
not work there) does not apply to `print colour("blue")`.

**Checked here.** The peek and poke key lists were taken from the `strcmp`
chains in `peek()`, `peek2()`, `peek3()` and `poke()` rather than from the
older manual, and every attribute example is `c084`'s.

**Not checked.** The FFI is not compiled in the default build and `c097` skips
without it; the chapter documents the interface as yabasic 2.92.1 defines it
and says so.

## Round 7: the graphic window

**What was written.** `manual/08-graphic-window.md`: opening and closing,
colours, the primitives with their `fill`/`clear` prefixes, text and its
optional font or alignment, the font specification, curves, `getbit$`/`putbit`,
the window origin, and both printing forms.

**What the round found.** The compatibility note that mattered: yabasic's
manual documents X11 colour *names* for `colour`/`backcolor`, but
`change_colour()` in `src/rk_graphics.c` only accepts three numbers or the
string `"r,g,b"`. `colour "blue"` is a runtime error here, and the chapter says
so instead of repeating the inherited table. It is also recorded as a bullet in
`docs/phase2.md`'s gap list in the same commit.

**Checked here.** `line()` for the meaning of the one-coordinate `line` form
(it sets the point, then draws to it from the last one), `text()` for the
font-or-alignment argument, and `g0130`, `g0131` for the examples and the print
file's structure.

**Not checked.** No window was opened; the chapter's drawing claims rest on the
source and on the GUI tests that have run on Haiku.

## Round 8: yab windows, views and drawing

**What was written.** `manual/09-yab-windows.md`: `window open`/`close`/`clear`,
the `window get` and `window set` property tables with all three arities,
views/canvas/region and their operations, `layout`, every `draw` command with
its view argument, `draw get`, `draw bitmap`, both `draw image` forms with
yab's return codes, `screenshot`, and the event loop with the message formats.

**What the round found.** Two argument details worth pinning down: `window
set` with a workspace number takes it as a *string* (the grammar has a
text-value form and a two-number form, no one-number form), and a container's
child views are named after the container — `split1`/`split2`, `stack1`…`stackN`,
`tabs1`…`tabsN` — which is not written down anywhere else. The message table
was taken from the manual test `m0102` and the `message$` assertions in
`g0121`.

**Checked here.** Every `draw` production in `yabasic.bison` against the
chapter's syntax, the handler in `src/yabcompat/rk_yab_cmd.c` for the argument
order, and `g0100`–`g0104`, `g0119`, `g0121`, `g0124` for the examples. The
`draw image` codes are `g0124`'s assertions, not an inference.

**Not checked.** `draw image`'s scaling form still has no Haiku run (phase 2,
round 38); the chapter documents the codes the code returns and the aspect rule
that `g0124` asserts, and does not claim a screenshot was seen.

## Round 9: widgets

**What was written.** `manual/10-yab-widgets.md`: buttons, checkboxes and radio
buttons with their `set` forms, labels, `texturl`, the two text controls with
their getters, sliders with marks and colours, scrollbars, status bars, spin
controls, `option set`/`option colour`/`tooltip`, the four container views, and
the child-view naming.

**What the round found.** `boxview`'s `line_type` is 0 for no border, 1 for a
plain one and anything else for Haiku's fancy border — not the 0/1/2
plain/inset/raised reading an early draft had. The same reading fixed the
status of `texturl`: the URL is stored as a tool tip and nothing handles a
click, which the chapter says plainly.

**Checked here.** `rk_yab_boxview()`, `rk_yab_text_align()`, the slider and
scrollbar handlers for the meaning of their numbers, and `g0110`–`g0117`,
`g0122` for every example.

**Not checked.** No widget was drawn or clicked; the event formats are the ones
`m0102` asks a human to confirm and `g0121` asserts for activation.

## Round 10: lists, menus, pictures and sound

**What was written.** `manual/11-lists-menus-media.md`: the list box, drop box,
tree box and column box families with their getters, the calendar and colour
control, three levels of menu with their options, `alert`/`popupmenu`/
`filepanel`, `launch`, the clipboard, `localize`/`translate$`, the bitmap family,
and the sound commands.

**What the round found.** The dialog argument shapes are not guessable from the
grammar alone: `filepanel`'s mode is matched as a substring with
`load-file-and-directory` tested before `load-file`, and `popupmenu`'s items are
one string separated by `|` with `--` as a separator. Both are now in the
entries. The menu option words were read from `menu_action()`, whose precedence
is `disable`, `enable`, `mark`, `plain`, `remove`.

**Checked here.** `rk_yab_menu_option()`, `rk_yab_popupmenu()`,
`rk_yab_filepanel()` and the drop-box message format in `m0102`; `g0112`,
`g0113`, `g0116`, `g0117`, `g0118`, `g0120`, `g0123` for the examples.

**Not checked.** The dialogs (`alert`, `popupmenu`, `filepanel`) and sound need
a person; `tests/manual` is where they are checked, and this round did not run
them.

## Round 11: the command index and the man page

**What was written.** `manual/appendix-a.md`, with a row for every statement
and function the grammar accepts, grouped by chapter, plus the two lists that
keep it honest: names accepted without an entry of their own, and names not
accepted at all. `manual/renkubasic.1` replaces the inherited `yabasic.1`, and
`CMakeLists.txt` now installs it as `renkubasic.1` — the comment there had
promised `man renkubasic` since phase 1.

**How the index was built.** From the productions in `src/yabasic.bison` and
the `cYAB*`/`fYAB*` cases in `src/yabcompat/rk_yab_cmd.c`: one pass over the
grammar produced the statement list, one over the function productions the
function list, and each row was then given a chapter. The names that are
accepted but have no entry (comments, the `let` prefix, the `#n` stream forms)
are listed separately rather than left out, so a reader can tell a deliberate
omission from a missed command.

**Checked here.** Link pass over the manual (every relative link resolves),
every appendix row's chapter anchor exists, and the man page's option list
matches `src/main.c`'s parser — the same check chapter 1's table got in round
1. `CMakeLists.txt` was read after the edit; no build was run, because a man
page and a documentation file do not need one.

**Not checked.** Nothing on Haiku: the page is roff and the chapters are
Markdown.

**Verification pass over chapters 3–11 and the appendix.** Every claim in the
nine chapters and the appendix was read back against the grammar
(`src/yabasic.flex`, `src/yabasic.bison`), the interpreter (`src/main.c`,
`src/io.c`, `flow.c`, `function.c`, `symbol.c`) and the compat layer
(`src/rk_graphics.c`, `src/yabcompat/rk_yab.cpp`). The corrections were:

* **Chapter 3:** four constants (`pi`, `euler`, `true`, `false`), not three;
  `xor()` as another spelling of `eor()`; division by zero sets the largest
  double rather than stopping; `sqrt` of a negative number gives NaN; `ran`
  and `ran(n)` include their top value; `on … goto` clamps an out-of-range
  value to the first or last target; names are cut at the 200-byte qualified
  name buffer.
* **Chapter 4:** `dec` takes base 2 or 16 only, and `token$`/`split$` are
  accepted yabasic forms that take a string variable and leave the remainder
  in it — they are not aliases, so they moved from *not accepted* to their own
  row and paragraph.
* **Chapter 5:** `read` checks the value's type against the variable's,
  and a library is also looked for beside the main program.
* **Chapter 6:** `input` reads one word, not a line; end of input gives 0 or
  `""` rather than an error; and `at`, `colour`, `reverse` and `inkey$` all
  need `clear screen` first.
* **Chapter 7:** `peek$(\"program_name\")` is the program file's name, and
  `poke \"dump\"` writes the command list to the file it names, not to the
  interpreter's output.
* **Chapter 8:** the third argument of `open window` is a font, not a title,
  and a second `open window` warns and is ignored rather than replacing the
  first.
* **Chapter 9:** `window set \"workspace\"` counts from 1 and takes `all` and
  `current` while `window get` counts from 0; `draw flush` repaints the whole
  window; the event table gained `_Deactivated`, and every message row's `|`
  is escaped so the table holds together; and tab pages are not addressable
  views, only split and stack children are.
* **Chapter 10:** `textedit add` appends text without a newline (its example
  adds `chr$(10)`), and the `tabs1 … tabsN` table row and paragraph were
  removed for the same tab-page reason.
* **Chapter 11:** the last matching menu option wins, so one word is
  expected, and `bitmap get size` accepts 16 or 32 only.
* **Appendix:** `xor()` in A.1, `token$`/`split$` in A.2, and a new A.11 for
  the names that are accepted with no chapter entry (`pcworkspaces`,
  `iscomputeron`, `language_available$`, `timezones_available$`,
  `default_timezone`, `bfilesize`), so "not accepted" is A.12 and the
  opening sentence is true again.

Not changed: claims the pass found correct (the stream forms, `option set`,
`bitmap get`'s other forms, `draw bitmap`'s -1 rule, the drop box's 1-based
selection, the file modes, the peek tables) were left alone. Nothing was built
or run: the link pass resolves, and the grammar was not touched, so its six
conflicts stand.

## Where phase 3 stands

The manual is complete against the acceptance list: every command the grammar
accepts has an appendix row and a chapter entry, every worked example that
could be lifted from `tests/` was, and every *Compatibility* note was read back
against `docs/phase2.md`'s gap list at the end of round 11. The one new gap the
phase found — named colours in the graphic window's `colour` — was added to
both lists in the same commit (round 7).

What the phase did not do: run anything on Haiku, because nothing here
executes. The examples are taken from tests that have run there, but the prose
remains a reading of the source. The wider `GETKEY$` and a vector format
(HVIF, not SVG) stay out of this version, as do the man page's HTML rendering
and a translated edition.

The wiki conversion advice lives in
[`docs/wiki-conversion.md`](wiki-conversion.md): what GitHub's wiki and the
RenkuOS Miraheze wiki each accept, the page shape, the conversion table and the
pipeline, and the licence question that has to be settled before the manual is
copied to the RenkuOS wiki.

## Phase 3b: real-world programs

Phase 3b tests the interpreter the way a user meets it: with a small yab program
typed into a file, not with the automated suites. The example that started it is
the smallest useful yab window:

```
window open 100, 100 to 400, 300, "main", "Hello"
view 0, 0 to 300, 200, "canvas1", "main"
draw text 10, 20, "hello from RenkuBASIC", "canvas1"
```

Under yab this shows the text in a grey window that stays on the screen. Under
the previous build the window flashed and vanished, its content was white, and
the text was missing until a `draw flush` was added. Three separate causes, all
in the compatibility layer, and all fixed here.

**The window vanished because the process ended.** yab runs its interpreter on a
thread of its own and calls `BApplication::Run()` on the main thread; when the
program stops, the application loop keeps running, so the window stays until the
user kills the program from the terminal. RenkuBASIC's interpreter is the main
thread and the application loop is the helper, so a program that reaches its end
exits. `end_it()` already knew this problem for the yabasic graphic window: with
`winopened` set it prints `---Program done, press RETURN---` and waits before it
closes anything. The condition now also counts open yab windows
(`rk_yab_window_count() > 0`), so a program that leaves one open waits there and
the window stays up until RETURN, Ctrl-C, or the program's own end of input.
`exit n` and `end` set `endreason` as before, and `exit` still leaves without the
wait.

**The content was white because the defaults were not yab's.** `create_view()`
filled a new canvas with white and recorded white as its background and low
colour, and both the display view and `refresh_window()` painted the window
frame white. yab's `YabView` constructor uses
`ui_color(B_PANEL_BACKGROUND_COLOR)` for the view and low colours, black for the
high colour, and the system's plain font. The port now does the same, including
for the part of a window no view covers, and it no longer forces the font to 12
points: a program that sets none of them gets yab's defaults.

**The text was missing because nothing composited it.** A view here is an
offscreen bitmap, so the drawing primitives only changed that bitmap; the window
was composited by `draw flush`, which the example, being a yab program, never
calls. Drawing commands now composite their window when they return
(`rk_yab_draw_show()`, called from every `draw` opcode in `rk_yab_cmd.c`), which
is what yab's direct drawing does. It leaves no error behind when the name is a
bitmap, which `draw set` also accepts, and it does not replace `draw flush`:
that command still repaints the whole window and still reports a missing view.
The cost is a window repaint per drawing command; a program that draws many
shapes in a loop can keep batching them and call `draw flush` occasionally, but
it no longer has to.

**What this changed in the documentation.** Chapter 9 gained the end-of-program
behaviour and the default colours and font, and lost the claim that nothing
appears until `draw flush`; the same claim in chapters 1 and 8 was corrected, and
the command is now described as kept for compatibility and for overlapping
views. `docs/phase2.md`'s account of the drawing model (rounds 5, 6, 23 and 24)
describes how the layer was built and is left as it was written; this section is
where the model changed.

**Not checked.** Nothing was built or run here; Haiku is the maintainer's. The
grammar was not touched, so the six shift/reduce conflicts stand. The change to
be confirmed on Haiku is the example above: the text appears without a `draw
flush`, the view and window are grey, and the window survives until RETURN. The
GUI suite closes its windows in every test that opens one, so the new wait
should not affect it; a test that fails while a window is open will now stop at
the RETURN prompt, and with stdin closed that prompt returns at once.

### The yabasic graphic window gets the same treatment

The next real-world program was yabasic's own window, and it showed the same
three complaints in its own shape:

```
open window 300, 200
text 10, 20, "hello from yabasic"
line 10, 30 to 250, 30
while (true): wend
```

The window was there, but its whole content was black — no text, no line, no
background. The cause was the same one the yab layer had already been fixed
for. A canvas here is a `BBitmap` with a child `BView`, so drawing happens in
app_server; `sync_frame()` in `rk_gui.cpp` copied the canvas bits into the
bitmap the window blits without calling `BView::Sync()` first, so on a fresh
canvas it copied all zeroes. It now locks the canvas, syncs the view and only
then reads the pixels, which is what `refresh_window()` in `rk_yab.cpp` does.

**The colours were still yabasic's.** `back_rgb` in `rk_graphics.c` and
`g_back` in `rk_gui.cpp` both started at white, and the window was filled with
it before the program could change anything. Both now start at
`ui_color(B_PANEL_BACKGROUND_COLOR)`, with black ink, the same pair a yab view
has. The backend exposes the colour as `rk_gui_default_background()` because
only the C++ side can ask app_server for it; `openwin()` asks once before the
first window and records it in `back_rgb`, so `clear window`, `clear` shapes,
`getbit$` and transparent `putbit` all agree with the pixels on screen. A
program that wants white still says `backcolor 255, 255, 255`, and once it has
chosen a background the default is not applied again.

**The window was closed by the interpreter, not the program.** `end_it()` waits
at the RETURN prompt when `winopened`, which was already true, and then called
`rk_gui_shutdown()` to quit the window. That call is now skipped while
`winopened`: a graphic window is closed by `close window`, and one the program
leaves open stays up for the RETURN wait and is removed by the process exit,
exactly as an open yab window is. The close box stays refused, so only the
program can close it.

**What this changed in the documentation.** Chapter 8's opening and colour
sections now state the black-on-grey default, that `close window` is the only
close, and that an unclosed window survives to the RETURN prompt; chapter 1's
account of the default colour uses the same default.

**Not checked.** Nothing was built or run here, and this example cannot be
observed without app_server. On Haiku the result to compare against yab is a
grey window with black text and a black line, which stays up for as long as the
`while (true): wend` loop runs. The GUI tests that use the graphic window set
their own colours where the background matters, so the new default should not
change an assertion; `g0130` sets white explicitly before it draws.

### `-fg` and `-bg` for the graphic window

With the window's default now Haiku's panel grey rather than yabasic's white,
the two colour options that had never been read can get their meaning back.
`-fg` and `-bg` were parsed into `foreground` and `background` in `main.c` and
read by nothing; `back_rgb` and `fore_rgb` in `rk_graphics.c` were the only
colours the graphic window knew. `set_default_colours()` (formerly
`set_default_background()`) now takes the backend's default paper, then applies
`-bg` and `-fg` over it, once, before the first window opens.

**The form is the numeric one.** yabasic's X11 build looked the value up with
`XLookupColor()`, so `-bg white` was a colour name; its GDI build already wanted
`"255,255,255"`. There is no X11 backend here and the named colours went from
`colour` in round 7 of phase 3 (the gap list says so), so the options take the
same three numbers between 0 and 255 as the string form of `colour` and
`backcolor`, and anything else is an error before the window exists. The message
is shaped like yabasic's own (`command line option -foreground must be three
numbers between 0 and 255`, `graphic.c:823`).

**Applied once, like the default.** The pair is recorded when the first window
opens, so `colour` and `backcolor` in the program still win, and a `close
window` … `open window` pair keeps what the program chose rather than snapping
back to the command line — the same rule the grey default already followed.

**Scope.** The graphic window only. A yab view keeps its own panel grey until
`draw set` changes it; yab has no command-line colour option, so there is
nothing to match there.

**What this changed in the documentation.** Chapter 1's option table lists both
as working and its "three options that do nothing" section is now about
`--geometry` alone plus the two colour options' form and a worked command line;
chapter 8 mentions the command-line pair beside the default colours; chapter 2's
X11 paragraph and migration step no longer say the options are ignored; the man
page says what they set. `docs/phase2.md`'s gap list keeps only `--geometry` in
the accepted-and-ignored bullet.

**Not checked.** Nothing was built or run here. The grammar is untouched, so
the six shift/reduce conflicts stand. On Haiku the check is the graphic-window
example above started as `renkubasic -bg "255,255,255" -fg "0,0,80" file.yab`:
a white window with navy text and line, while `-bg white` reports the range
error and opens no window.

### The startup banner

The interactive prompt's banner now reads exactly as the user requested:
the version line, the three copyright lines (yabasic, yab, RenkuBASIC), the
"Enter your program …" instructions, and the resources line. The old
`COPYRIGHT` macro and the separate interactive `printf` calls were replaced by
a single `BANNER` string; `\xc2\xa9` keeps the copyright sign as UTF-8 in the
source. `--version` is unchanged.
