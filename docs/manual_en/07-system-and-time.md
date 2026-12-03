# 7. Peeking, system, time and the FFI

The interpreter exposes some of its own state through `peek`/`peek$` and
`poke`, can run other programs, knows the date and the clock, and — when the
build enables it — can call C functions from shared libraries. This chapter
documents all of that, plus Haiku's file attributes.

## 7.1 `peek` — numbers

```
print peek("winwidth")
```

The key is a string and is matched without regard to case. An unknown key is a
runtime error, so a program cannot probe for one.

| Key | Answers |
| --- | --- |
| `winwidth`, `winheight` | the graphic window's size in pixels |
| `fontheight` | the height of the current graphic font |
| `screenwidth`, `screenheight` | the terminal's size in columns and rows |
| `screenposx`, `screenposy` | the terminal cursor position, or -1 before the terminal layer is started |
| `displaywidth`, `displayheight` | the size of the screen in pixels |
| `argument`, `arguments` | the number of program arguments left (§7.6) |
| `version` | the yabasic language level as a number, `2.92` |
| `error` | the interpreter's last error code, 0 when there is none |
| `isbound` | always 0; `bind` no longer exists (§2) |
| `last_foreign_function_call_okay` | 1 when the last FFI call succeeded |
| `secondsrunning`, `millisrunning` | time since the program started |

`peek(1)` and `peek(#1)` are not this function: with a number it reads one byte
from an open stream (§6.4). The quotes are what distinguishes the two.

## 7.2 `peek$` — strings

| Key | Answers |
| --- | --- |
| `version` | the language level, `"2.92.1"` |
| `renkuversion` | the RenkuBASIC release, `"0.1.0"` |
| `os` | `"haiku"` or `"renkuos"` |
| `yabos` | `"Haiku"` or `"RenkuOS"` |
| `directory` | the current working directory |
| `program_file_name` | the program's file name |
| `program_name` | the program file's name, without its directory |
| `interpreter_path` | the path the interpreter was started from |
| `library` | the library the current statement came from |
| `argument`, `arguments` | the next program argument, consumed as it is read |
| `font` | the graphic font's specification |
| `textalign` | the graphic text alignment, `"lt"`, `"ct"` and so on |
| `windoworigin` | the graphic window's origin |
| `error` | the text of the last error |
| `infolevel` | the current message level |
| `console_foreground_color`, `console_background_color` | the terminal colours, or `"unset"` |
| `console_foreground_intensity` | `legacy`, `normal` or `bright` |
| `console_color_mode` | the same as the intensity, with `standard` for `normal` |
| `last_foreign_function_call_error_text` | why the last FFI call failed |

`peek$("env", name$)` reads an environment variable — the two-argument form is
the only use of a second `peek$` argument:

```
home$ = peek$("env", "HOME")
```

The OS names are the ones described in [1](01-running.md#which-operating-system-which-version);
`peek$("yabos")` is the spelling a yab program compares against.

## 7.3 `poke` — changing the interpreter

```
poke "infolevel", "debug"
poke "random_seed", 42
poke #1, 65
```

| Key | Takes | Does |
| --- | --- | --- |
| `random_seed` | number | seeds the random generator |
| `infolevel` | string | sets the message level (`d`, `n`, `w`, `e`, `f`) |
| `font` | string | records the graphic font specification |
| `fontheight` | number | sets the graphic font height |
| `textalign` | string | sets the graphic text alignment |
| `windoworigin` | string | moves the graphic window's origin |
| `console_foreground_color`, `console_background_color` | string | sets a terminal colour |
| `console_foreground_intensity` | string | `legacy`, `normal` or `bright` |
| `stdout` | string | writes the string to standard output at once |
| `dump` | string | writes the compiled command list to the file named by the string |
| `__assert_stack_size` | number | checks the interpreter's stack depth; used by the test suite |

`poke` with a number instead of a string is the stream form and writes one byte
to that stream. The terminal colour settings may not be changed after
`clear screen` has started the terminal layer — the colours are chosen once.

`poke "debug_internal", …` still exists but its two values were X11 debugging
aids and do nothing on Haiku.

## 7.4 Running another program

| Function | Returns |
| --- | --- |
| `system(command$)` | the command's exit status |
| `system$(command$)` | the command's standard output |

The command is handed to the shell, so redirection and pipes work. `system$`
captures standard output but not standard error, and the output keeps its
trailing newline, which is why programs usually wrap it in `chomp$`:

```
out$ = chomp$(system$("echo hello"))
if system("test -f config.yab") = 0 then print "found it"
```

`system` is not `launch`; `launch` (§11.7) opens a file with its registered
application and reports nothing.

## 7.5 The clock and the mouse

| Expression | Answers |
| --- | --- |
| `date$` | the date, `w-mm-dd-yyyy-weekday-month` |
| `time$` | the time, `hh-mm-ss-secondsrunning` |
| `millisrunning` peek | milliseconds since the program started |

`date$` and `time$` may be written with or without parentheses. Both use the
local time zone and the system's weekday and month abbreviations; the fields
are separated by hyphens and are not zero-padded beyond what `strftime` does.

`time$`'s last field is the number of seconds the program has been running,
so two calls a second apart differ in that field even when the wall clock does
not change.

**Mouse events in the graphic window.** A click arrives from `inkey$` as an
encoded string. Four functions decode it:

| Function | Answers |
| --- | --- |
| `mousex(event$)` | x position of the click |
| `mousey(event$)` | y position |
| `mouseb(event$)` | which button |
| `mousemod(event$)` | modifier keys held |

Each may be called with no argument, which decodes the most recent `inkey$`
result, or with a string, which decodes that string. They do not read the
pointer themselves. Mouse state for yab views is a different mechanism —
`mouse message$ view$` (§9.9).

## 7.6 Program arguments

The arguments after the file name are the program's, not the interpreter's:

```
renkubasic report.yab one two
```

```
print peek("argument")          rem 2
print peek$("argument")         rem one
print peek$("argument")         rem two
print peek$("argument")         rem empty
```

`peek("argument")` gives how many are left; each `peek$("argument")` returns one
and counts it as used. An argument that begins with `-` needs the `--`
separator in front of it (§1).

## 7.7 The foreign function interface

The FFI is compiled in only when the build enables it (`-DRENKU_ENABLE_FFI=ON`,
§7 of `BUILDING.md`). In a build without it, calling these functions is a
runtime error that says the feature is missing.

```
foreign_function_call(library$, return_type$, function$, [type$, value] …)
foreign_function_call$(library$, return_type$, function$, [type$, value] …)
```

The first argument is the shared library to load, the second the type the
function returns, the third the function's C name; after that come type and
value pairs, one per argument:

```
lib$ = "libm.so.6"
print foreign_function_call(lib$, "double", "cos", "double", 2)
```

Types name C types: `int`, `uint32`, `int32`, `double`, `float`, `short`,
`string`, `buffer` and the other widths the FFI accepts.
`foreign_function_size("int")` gives the size of a type in bytes, which is what
you need to compute a structure offset.

Between the last value and nothing, an option pair may be added:
`"options"`, `"copy_string_result"` makes the interpreter copy a returned
string, which is necessary when the C function returns a pointer into memory it
does not own.

**Buffers.** A C structure is a block of memory; a `buffer` value is a handle to
one, written as a printable string. The buffer functions fill and read it:

| Function or statement | Does |
| --- | --- |
| `foreign_buffer_alloc$(size)` | creates a buffer; -1 asks for a null pointer |
| `foreign_buffer_free handle$` | frees it |
| `foreign_buffer_set handle$, offset, type$, value` | stores one value |
| `foreign_buffer_set handle$, offset, type$, string$` | stores a string |
| `foreign_buffer_set_buffer handle$, offset, other$` | stores a buffer handle |
| `foreign_buffer_get(handle$, offset, type$)` | reads a number |
| `foreign_buffer_get$(handle$, offset, type$)` | reads a string |
| `foreign_buffer_get_buffer$(handle$, offset)` | reads a buffer handle |
| `foreign_buffer_size(handle$)` | the buffer's size |
| `foreign_buffer_dump$(handle$)`, `foreign_buffer_dump$(handle$, n)` | the contents as hexadecimal text |

`foreign_function_call$` is the string-returning form; `foreign_function_size`
reports a type's size. Every name may be abbreviated by replacing
`foreign_function` with `frnfn` and `foreign_buffer` with `frnbf`, so
`frnbf_alloc$` and `foreign_buffer_alloc$` are the same function.

Whether the last call worked is reported by
`peek("last_foreign_function_call_okay")` and
`peek$("last_foreign_function_call_error_text")`.

**Compatibility.** The FFI is yabasic 2.92.1's, unchanged, and yab has none.
On Haiku a library is named as the linker knows it (`libm.so`, not a `.dll`);
there is no `msvcrt` and no `.dll` search path, so a Windows FFI example must
be rewritten around Haiku's libraries.

## 7.8 File attributes

Haiku stores typed metadata beside a file. These commands read and write it:

```
attribute set "string", "RENKU:note", "hello", file$
attribute set "int", "RENKU:count", "42", file$
attribute set "bool", "RENKU:flag", "true", file$
attribute clear "RENKU:note", file$
x = attribute get("RENKU:count", file$)
s$ = attribute get$("RENKU:note", file$)
listing$ = attribute get$("", file$)
```

* The type names are `string`, `int`, `double`, `bool` and `mime`; the value is
  always written as a string and converted according to the type.
* `attribute get$` with an empty name lists the file's attributes as
  `name | Type | …` lines without their values.
* A missing attribute is an error, not an empty string.
* The file must exist and be writable for `set` and `clear`.

**Compatibility.** These are yab commands; yabasic has no equivalent. On a file
system that does not store attributes they fail, which is the honest outcome —
RenkuOS uses Haiku's BFS, where they work.
