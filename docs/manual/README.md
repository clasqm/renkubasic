# RenkuBASIC manual

The reference for RenkuBASIC 0.1.0: the yabasic 2.92.1 language with yab 1.8.3's
GUI commands as a compatibility layer, running on Haiku and RenkuOS.

This directory is written chapter by chapter; see
[`../phase3.md`](../phase3.md) for the plan, the sources each chapter is built
from, and the record of each round. The table below is the honest status: a
chapter that is not written yet is listed as planned, not left out.

| Chapter | State |
| --- | --- |
| [1. Running RenkuBASIC](01-running.md) | written |
| [2. Differences from yabasic and yab](02-differences.md) | written |
| 3. Language: numbers, expressions, control flow | planned |
| 4. Strings | planned |
| 5. Arrays, subroutines and libraries | planned |
| 6. Files and the console | planned |
| 7. Peeking, system, time and the FFI | planned |
| 8. The graphic window and printing | planned |
| 9. yab windows, views and drawing | planned |
| 10. yab widgets and containers | planned |
| 11. Lists, menus, pictures and sound | planned |
| Appendix A. Command index | planned |

## Versions the manual describes

| What | Value |
| --- | --- |
| RenkuBASIC release | 0.1.0 (`peek$("renkuversion")`) |
| yabasic language level | 2.92.1 (`peek$("version")`) |
| yab compatibility target | yab 1.8.3 |

When the interpreter moves to a newer yabasic release, the chapters that change
are listed in the round record in `../phase3.md`; the version table above is
updated in the same commit.

## Notation

| Form | Means |
| --- | --- |
| `monospace` | something you type, or a name the interpreter uses |
| `[ thing ]` | optional |
| `…` | repeat the previous item |
| `text$` | a string expression |
| `n` | a numeric expression |
| `#n` | a file or channel number |
| **Syntax.** | the accepted spellings, one per line where there are several |
| **Returns.** | the value of a function or a command that has one |
| **Compatibility.** | how yab or yabasic differs from this interpreter |
| **Gap.** | something the other dialect has and this one does not |

A *Compatibility* note always names the other dialect's behaviour first and this
interpreter's second, so you can see which one you are leaving. Spelling is
British throughout the manual, matching the rest of the project's documents
(`colour`, `behaviour`), except inside code, where the keyword spelling is
whatever the grammar accepts (`color`).

## Where the rest of the project is

* [`../../BUILDING.md`](../../BUILDING.md) — the plan, the decision log, the
  phase checklist.
* [`../phase1.md`](../phase1.md), [`../phase2.md`](../phase2.md) — how the
  interpreter and the Haiku backend were built, including the engineering form
  of every compatibility difference.
* [`../../tests/README.md`](../../tests/README.md) — the test suites, the
  directives a test can carry, and which test covers which area.
* [`../../src/yabasic.bison`](../../src/yabasic.bison) — the grammar, which is
  the last word on what parses.
