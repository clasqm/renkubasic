# Appendix A. Command index

Every command and function the interpreter accepts, with the chapter that
documents it. A name that is missing here is either not accepted (the removed
features at the end of this appendix) or one of the few listed in §A.11, which
are accepted without an entry. Anything else missing is a bug in the
documentation.

Notation follows the manual: a name ending in `$` is a string function, and a
name in `monospace` with spaces is a statement made of several words. "see"
points at a synonym or at the whole family's entry.

## A.1 Language (chapter [3](03-language.md))


|Name                                             |Kind     |Entry|
|---|---|---|
|`if` … `then`, `elsif`, `else`, `endif`, `fi`    |statement|§3.5 |
|short `if` (no `then`)                           |statement|§3.5 |
|`for` … `to` … [`step`] … `next`                 |statement|§3.6 |
|`while` … `wend`                                 |statement|§3.6 |
|`repeat` … `until`                               |statement|§3.6 |
|`do` … `loop`                                    |statement|§3.6 |
|`break` [`n`], `continue`                        |statement|§3.6 |
|`switch`, `case`, `default`, `end switch`        |statement|§3.7 |
|`goto`, `gosub`, `return`, `label`               |statement|§3.8 |
|`on` … `goto`, `on` … `gosub`                    |statement|§3.8 |
|`on interrupt break`, `on interrupt continue`    |statement|§3.8 |
|`end`, `exit` [`n`], `error`                     |statement|§3.9 |
|`wait`, `sleep`, `pause`                         |statement|§3.9 |
|`bell`, `beep`                                   |statement|§3.9 |
|`pi`, `euler`, `true`, `false`                   |constant |§3.2 |
|`and`, `or`, `not`, `!`                          |operator |§3.3 |
|`=`, `==`, `<>`, `!=`, `<`, `<=`, `>`, `>=`      |operator |§3.3 |
|`\+`, `\-`, `*`, `/`, `^`, `**`, unary `\-`    |operator |§3.3 |
|`abs`, `sig`, `int`, `frac`, `floor`, `ceil`, `round`|function |§3.4 |
|`sqr`, `sqrt`, `exp`, `log`, `log(x,b)`          |function |§3.4 |
|`sin`, `cos`, `tan`, `asin`, `acos`, `atan`, `atan(y,x)`|function |§3.4 |
|`min`, `max`, `mod`, `ran`                       |function |§3.4 |
|`and()`, `or()`, `eor()`, `xor()`, `bitnot()`, `shl()`, `shr()`|function |§3.3 |

## A.2 Strings (chapter [4](04-strings.md))


|Name                           |Kind               |Entry|
|---|---|---|
|`len`, `asc`, `chr$`           |function           |§4.2 |
|`left$`, `right$`, `mid$`      |function           |§4.3 |
|`left$()` =, `right$()` =, `mid$()` =|in-place assignment|§4.3 |
|`upper$`, `lower$`             |function           |§4.4 |
|`ltrim$`, `rtrim$`, `trim$`, `chomp$`|function           |§4.4 |
|`string$`, `replace$`, `str_replace$`|function           |§4.5 |
|`instr`, `rinstr`, `glob`      |function           |§4.6 |
|`str$`, `val`                  |function           |§4.7 |
|`hex$`, `bin$`, `dec`          |function           |§4.7 |
|`using` (in `print` and `str$`)|format             |§4.7 |
|`split`, `token`               |function           |§4.8 |
|`token$`, `split$`             |function, in-place |§4.8 |

## A.3 Data and code (chapter [5](05-data-and-code.md))


|Name                           |Kind     |Entry     |
|---|---|---|
|`dim`, `redim`                 |statement|§5.1      |
|`arraysize`, `arraydim`, `arrayerase`|function |§5.1      |
|`data`, `read`, `restore`      |statement|§5.2      |
|`sub` … `end sub`              |statement|§5.3      |
|`export` `sub`                 |statement|§5.3, §5.5|
|`local`, `static`              |statement|§5.3      |
|`numparams`, `numparam`        |function |§5.3      |
|`import`                       |statement|§5.5      |
|`compile`                      |statement|§5.6      |
|`execute`, `execute$`, `eval`, `eval$`|function |§5.6      |
|`doc`, `docu`, `documentation` |statement|§5.7      |
|`docu$()`                      |array    |§5.7      |

## A.4 Files and the console (chapter [6](06-files-and-console.md))


|Name                                    |Kind                   |Entry|
|---|---|---|
|`print`                                 |statement              |§6.1 |
|`input`, `line input`                   |statement              |§6.2 |
|`open` … `for reading`/`for writing` `as`|statement              |§6.3 |
|`open #n, file` [`mode`]                |statement              |§6.3 |
|`open(file` … `)`                       |function               |§6.3 |
|`close`                                 |statement              |§6.3 |
|`tell`, `eof`                           |function               |§6.4 |
|`seek`                                  |statement              |§6.4 |
|`peek(n)`, `poke #n, byte`              |stream I/O             |§6.4 |
|`clear screen`                          |statement              |§6.6 |
|`getscreen$`, `putscreen`               |function, statement    |§6.6 |
|`inkey$`                                |function               |§6.7 |
|`at()`, `@()`                           |position in `print`/`input`|§6.1 |
|`colour()`/`color()` in `print`/`input`, `reverse`|colour in `print`/`input`|§6.1 |

## A.5 Peeking, system and time (chapter [7](07-system-and-time.md))


|Name                                                               |Kind               |Entry|
|---|---|---|
|`peek`                                                             |function           |§7.1 |
|`peek$`                                                            |function           |§7.2 |
|`peek$("env", name$)`                                              |function           |§7.2 |
|`poke`                                                             |statement          |§7.3 |
|`system`, `system$`                                                |function           |§7.4 |
|`date$`, `time$`                                                   |function           |§7.5 |
|`mousex`, `mousey`, `mouseb`, `mousemod`                           |function           |§7.5 |
|`foreign_function_call`, `foreign_function_call$`                  |function           |§7.7 |
|`foreign_function_size`                                            |function           |§7.7 |
|`foreign_buffer_alloc$`, `foreign_buffer_free`                     |function, statement|§7.7 |
|`foreign_buffer_set`, `foreign_buffer_set_buffer`                  |statement          |§7.7 |
|`foreign_buffer_get`, `foreign_buffer_get$`, `foreign_buffer_get_buffer$`|function           |§7.7 |
|`foreign_buffer_size`, `foreign_buffer_dump$`                      |function           |§7.7 |
|`frnfn_*`, `frnbf_*`                                               |abbreviations      |§7.7 |
|`attribute set`, `attribute clear`                                 |statement          |§7.8 |
|`attribute get`, `attribute get$`                                  |function           |§7.8 |

## A.6 The graphic window (chapter [8](08-graphic-window.md))


|Name                                   |Kind               |Entry|
|---|---|---|
|`open window`, `close window`, `clear window`|statement          |§8.1 |
|`window origin`                        |statement          |§8.7 |
|`colour`, `color`, `backcolor`         |statement          |§8.2 |
|`line`, `line to`, `clear line`        |statement          |§8.3 |
|`rectangle`, `rect`, `box`, `fill`, `clear`|statement          |§8.3 |
|`circle`, `triangle`, `dot`, `clear dot`|statement          |§8.3 |
|`text`                                 |statement          |§8.4 |
|`new curve`, `close curve`             |statement          |§8.6 |
|`getbit$`, `putbit`                    |function, statement|§8.6 |
|`open printer`, `close printer`        |statement          |§8.8 |

## A.7 yab windows and views (chapter [9](09-yab-windows.md))


|Name                                                     |Kind     |Entry|
|---|---|---|
|`window open`, `window close`, `window clear`            |statement|§9.1 |
|`window count`                                           |function |§9.2 |
|`window get`                                             |function |§9.2 |
|`window set`                                             |statement|§9.3 |
|`view`, `canvas`, `region`                               |statement|§9.4 |
|`view remove`, `view dropzone`, `view scale`             |statement|§9.4 |
|`view get`                                               |function |§9.4 |
|`layout`                                                 |statement|§9.5 |
|`draw set`                                               |statement|§9.6 |
|`draw text`, `draw dot`, `draw line`, `draw rect`, `draw roundrect`|statement|§9.6 |
|`draw circle`, `draw ellipse`, `draw arc`, `draw curve`  |statement|§9.6 |
|`draw triangle`, `draw polygon`, `draw polygon2`         |statement|§9.6 |
|`draw flush`                                             |statement|§9.6 |
|`draw get`                                               |function |§9.6 |
|`draw bitmap`                                            |statement|§9.6 |
|`draw image`                                             |function |§9.6 |
|`screenshot`                                             |statement|§9.7 |
|`message$`                                               |function |§9.8 |
|`mouse message$`, `keyboard message$`                    |function |§9.8 |
|`ismousein`                                              |function |§9.8 |
|`shortcut`                                               |statement|§9.8 |

## A.8 Widgets (chapter [10](10-yab-widgets.md))


|Name                                                                 |Kind     |Entry|
|---|---|---|
|`button`                                                             |statement|§10.1|
|`checkbox`, `checkbox set`                                           |statement|§10.1|
|`radiobutton`, `radiobutton set`                                     |statement|§10.1|
|`text`, `text set`                                                   |statement|§10.2|
|`texturl`                                                            |statement|§10.2|
|`textcontrol`, `textcontrol set`, `textcontrol clear`                |statement|§10.3|
|`textcontrol get`, `textcontrol get$`                                |function |§10.3|
|`textedit`, `textedit add`, `textedit set`, `textedit clear`, `textedit colour`|statement|§10.3|
|`textedit get`, `textedit get$`                                      |function |§10.3|
|`slider`, `slider set`, `slider label`, `slider colour`              |statement|§10.4|
|`scrollbar`, `scrollbar set`                                         |statement|§10.5|
|`statusbar`, `statusbar set`                                         |statement|§10.6|
|`spincontrol`, `spincontrol set`                                     |statement|§10.6|
|`option set`, `option colour`                                        |statement|§10.7|
|`tooltip`                                                            |statement|§10.7|
|`boxview`, `boxview set`                                             |statement|§10.8|
|`tabview`, `tabview add`, `tabview set`, `tabview remove`            |statement|§10.8|
|`tabview get`                                                        |function |§10.8|
|`splitview`, `splitview set`                                         |statement|§10.8|
|`splitview get`                                                      |function |§10.8|
|`stackview`, `stackview set`                                         |statement|§10.8|
|`stackview get`                                                      |function |§10.8|

## A.9 Lists, menus, pictures and sound (chapter [11](11-lists-menus-media.md))


|Name                                                                             |Kind               |Entry       |
|---|---|---|
|`listbox`, `listbox add`, `listbox remove`, `listbox select`, `listbox clear`, `listbox sort`|statement          |§11.1       |
|`listbox count`, `listbox get`, `listbox get$`                                   |function           |§11.1       |
|`dropbox`, `dropbox add`, `dropbox remove`, `dropbox select`, `dropbox clear`    |statement          |§11.1       |
|`dropbox count`, `dropbox get`, `dropbox get$`                                   |function           |§11.1       |
|`treebox`, `treebox add`, `treebox remove`, `treebox select`, `treebox clear`    |statement          |§11.2       |
|`treebox expand`, `treebox collapse`, `treebox sort`                             |statement          |§11.2       |
|`treebox count`, `treebox get`, `treebox get$`                                   |function           |§11.2       |
|`columnbox`, `columnbox column`, `columnbox add`, `columnbox remove`             |statement          |§11.3       |
|`columnbox remove column`, `columnbox select`, `columnbox clear`, `columnbox colour`|statement          |§11.3       |
|`columnbox count`, `columnbox count column`, `columnbox get`, `columnbox get$`   |function           |§11.3       |
|`calendar`, `calendar set`, `calendar get`                                       |statement, function|§11.4       |
|`colorcontrol`, `colorcontrol set`, `colorcontrol get`                           |statement, function|§11.4       |
|`menu`, `menu set`, `menu translate$`                                            |statement, function|§11.5, §11.7|
|`submenu`, `submenu set`                                                         |statement          |§11.5       |
|`subsubmenu`, `subsubmenu set`                                                   |statement          |§11.5       |
|`alert`                                                                          |statement          |§11.6       |
|`popupmenu`, `filepanel`                                                         |function           |§11.6       |
|`launch`                                                                         |statement          |§11.7       |
|`clipboard copy`, `clipboard paste$`                                             |statement, function|§11.7       |
|`localize`, `localize stop`, `translate$`                                        |statement, function|§11.7       |
|`bitmap`, `bitmap get`, `bitmap remove`                                          |statement          |§11.8       |
|`sound play`, `sound stop`, `sound wait`                                         |function, statement|§11.9       |
|`mediasound play`, `mediasound stop`                                             |function, statement|§11.9       |
|`loudness get`, `loudness set`                                                   |function, statement|§11.9       |

## A.10 Accepted but without an entry of their own

These are real parts of the language whose behaviour is described at the place
named, rather than in a command entry:


|Name                                  |Where                  |
|---|---|
|`rem`, `//`, `\#` and `'` comments    |§3.1                   |
|optional line numbers as labels       |§3.1                   |
|`let` (before an assignment)          |§3.1                   |
|`print #n`, `input #n`, `line input #n`|§6.1–§6.4              |
|`using`                               |§4.7                   |
|`sub` parameter array references `a()`|§5.1                   |
|`open(#n, printer)` and `open #n, printer`|§8.8                   |
|`inkey$()` as a statement             |§6.7 (result discarded)|

## A.11 Accepted, with no entry yet

These are accepted by the grammar and implemented, but no chapter describes
them. They are listed so that a reader can tell them from names the interpreter
rejects.


|Name                        |What it is                                                                                           |
|---|---|
|`pcworkspaces`              |the number of workspaces, written without parentheses                                                |
|`iscomputeron`              |whether the computer is on, written without parentheses                                              |
|`language_available$(option$)`|language codes or names, one per line; `option$` is `code`, `CD_with_index`, `realname`, `RN_with_index` or `all`|
|`timezones_available$`      |the time zone IDs the system knows, one per line                                                     |
|`default_timezone`          |the position of the default zone in `timezones_available$`, counting from 0, or -1                   |
|`bfilesize(path$)`          |a file's size in bytes                                                                               |

`bfilesize` and `default_timezone` are described in 
[chapter 2](02-differences.md); the rest are yab's system queries, kept so that
a yab program loads.

## A.12 Not accepted


|Name                        |Why                                                                   |
|---|---|
|`bind`                      |removed with standalone programs (§2.1)                               |
|`draw svg`                  |not built; needs a vector backend (§2.1)                              |
|`canvas drag`               |never worked in yab either (§2.1)                                     |
|five-argument `alert` function|the dispatcher takes four arguments (§2.1)                            |
|`window set` with a colour  |not a property of a window here; `draw set` sets a view's colours (§9.6)|

Anything else that yabasic or yab documents and this appendix does not name is
a gap recorded in [../phase2.md](../phase2.md) and in 
[chapter 2](02-differences.md).

