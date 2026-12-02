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
| 3. Language | numbers and literals, expressions, operators, comparison, control flow, errors | round 2 |
| 4. Strings | every string function, assignment to `left$`/`mid$`, `using` formats, escapes | round 3 |
| 5. Data and code | arrays and array references, `data`/`read`, subroutines, `local`/`static`/`numparams`, `import`, `compile`/`execute`/`eval` | round 4 |
| 6. Files and the console | `open`/`read`/`write`/`seek`, `print` forms, stdin, `clear screen`/`at`/`colour`, `inkey$` | round 5 |
| 7. Peeking, system and time | `peek`/`peek$`/`poke`, `system`/`system$`, `date$`/`time$`, `sleep`/`wait`, the foreign function interface | round 6 |
| 8. Graphic window and printing | `open window`, the primitives, fonts, `getbit$`/`putbit`, `screenshot`, both printing forms | round 7 |
| 9. yab windows and views | `window`, `view`, `draw`, `canvas`, `region`, `layout`, events | round 8 |
| 10. Widgets | buttons, text controls, sliders, bars, containers, `option set`/`option colour` | round 9 |
| 11. Lists, menus and pictures | the list family, tree and column boxes, calendar, colour control, menus, clipboard, bitmaps, `draw image`, sound, dialogs | round 10 |
| Appendix A | command index: every grammar command with the chapter that documents it | round 10 |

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
index once a first batch of entries exists.
