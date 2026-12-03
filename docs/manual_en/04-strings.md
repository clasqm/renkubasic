# 4\. Strings

A string is a sequence of bytes, with no length limit below the available
memory. There is no separate character type: `len()` counts bytes, and the
functions here work on bytes, so a UTF-8 text is measured in bytes rather than
in characters.

The string functions are yabasic 2.92.1's. Strings behave as they do there and
in yab 1.8.3; the only difference noted below is `chomp$`, where the reference
implementation and yabasic's own prose disagree and this interpreter follows
the implementation.

## 4.1 Literals and escapes

A string literal is in double quotes:

```
print "hello"
print "a""b"       rem wrong: an inner quote must be escaped
print "a\"b"       rem right: one string containing a quote
```
Inside a literal, a backslash starts an escape:


|Escape|Means          |Escape|Means                             |
|---|---|---|---|
|`\n` |newline        |`\a` |bell                              |
|`\t` |tab            |`\\`|backslash                         |
|`\v` |vertical tab   |`\"` |double quote                      |
|`\b` |backspace      |`\'` |single quote                      |
|`\r` |carriage return|`\?` |question mark                     |
|`\f` |form feed      |`\xHH`|the byte with hexadecimal value HH|

`\x` takes one or two hexadecimal digits, either case. An unknown escape is not
an error: the backslash is kept and the character after it is copied, so `\q`
is the two characters `\q`.

There are no single-quoted string literals; an apostrophe at the start of a
line begins a comment instead (§3.1).

Two strings are joined with `\+`:

```
print "foo" + "bar"        rem foobar
a$ = "one"
a$ = a$ + " two"
```
Concatenation is only for strings; `"a" + 1` is a syntax error, and the number
must be converted with `str$` first.

Strings compare with the same operators as numbers (`=`, `==`, `<>`, `!=`, `<`, `
<=`, `>`, `>=`), lexicographically and case-sensitively. Both sides of a
comparison must be strings.

## 4.2 Length and characters


|Function|Returns                                                        |
|---|---|
|`len(s$)`|the length in bytes                                            |
|`asc(s$)`|the byte value of the first character, or 0 for an empty string|
|`chr$(n)`|the one-character string with byte value `n`; `n` must be 0 to 255|

```
print len("foo")            rem 3
print len("")               rem 0
print asc("A")              rem 65
print chr$(65)              rem A
```
`chr$` with a value outside 0 to 255 is a runtime error rather than a wrapped
byte.

## 4.3 Substrings


|Function               |Returns                         |
|---|---|
|`left$(s$, n)`         |the first `n` characters        |
|`right$(s$, n)`        |the last `n` characters         |
|`mid$(s$, start)`      |everything from `start` to the end|
|`mid$(s$, start, length)`|`length` characters from `start`|

Positions count from 1. A length longer than the rest of the string returns
what is there; a length of 0 returns the empty string.

```
print left$("abc", 2)        rem ab
print right$("abc", 2)       rem bc
print mid$("abcdef", 3)      rem cdef
print mid$("abc", 2, 1)      rem b
print left$("abc", 10)       rem abc
print left$("abc", 0)        rem empty
```
### 4.3.1 Changing a string in place

`left$`, `right$` and `mid$` may stand on the left of an assignment. The
characters they name are replaced by the new string, and the result keeps the
original length (or grows, when the replacement is written past the end with `
mid$` without a length):

```
s$ = "abcdef"
left$(s$, 2) = "XY"          rem XYcdef
right$(s$, 2) = "12"         rem XYcd12
mid$(s$, 2, 3) = "___"       rem X___12
```
The first argument must be a plain string variable (or an array element), not
an arbitrary expression, because the assignment has to write back into it.

## 4.4 Trimming and case


|Function  |Returns                             |
|---|---|
|`upper$(s$)`|`s$` in upper case                  |
|`lower$(s$)`|`s$` in lower case                  |
|`ltrim$(s$)`|`s$` with leading white space removed|
|`rtrim$(s$)`|`s$` with trailing white space removed|
|`trim$(s$)`|both ends trimmed                   |
|`chomp$(s$)`|`s$` with trailing newlines removed |

White space here means anything `isspace()` accepts: space, tab, newline,
carriage return, form feed and vertical tab.

```
print ltrim$("  x  ")        rem "x  "
print rtrim$("  x  ")        rem "  x"
print trim$("\t x \t")       rem x
print chomp$("foo\n\n")      rem foo
```
**Compatibility.** yabasic's manual says `chomp$` removes a single trailing
newline; its implementation removes every trailing newline, and that is what
this interpreter does. The test `c050` pins the implementation. A `\r` or `\n`
anywhere in the string ends the result there — `chomp$` truncates at the first
line break, it does not only look at the end.

## 4.5 Building and replacing


|Function                        |Returns                                    |
|---|---|
|`string$(n, s$)`                |`s$` repeated `n` times; `n` must not be negative|
|`replace$(s$, search$, with$)`  |every occurrence of `search$` replaced     |
|`str_replace$(s$, search$, with$)`|the same function under yab's spelling     |

```
print string$(4, "foo")              rem foofoofoofoo
print replace$("foo", "o", "uu")     rem fuuuu
print replace$("foo", "", "x")       rem foo, an empty search matches nothing
print replace$("foo", "o", "")       rem f
```
Replacement goes left to right and never rescans what it has just inserted, so 
`replace$("fuuuu", "uu", "o")` gives `foo` and not something shorter. `
str_replace$` exists because yab spells this function with the underscore; it is
the same code path.

## 4.6 Searching and matching


|Function                |Returns                               |
|---|---|
|`instr(s$, find$)`      |position of the first occurrence, or 0|
|`instr(s$, find$, start)`|the same, searching from `start`      |
|`rinstr(s$, find$)`     |position of the last occurrence, or 0 |
|`rinstr(s$, find$, start)`|the last occurrence at or before `start`|
|`glob(s$, pattern$)`    |1 when `s$` matches the pattern, else 0|

Positions are 1-based and 0 means "not found". An empty `find$` finds nothing,
which is why it answers 0 rather than 1.

```
print instr("foobar", "foo")       rem 1
print instr("foobar", "bar")       rem 4
print instr("foobar", "zzz")       rem 0
print instr("foobar", "o", 3)      rem 3
print rinstr("foobar", "o")        rem 3
```
`glob` matches with `*` for any run of characters and `?` for one character;
character classes in square brackets work as in the shell. The whole string
must match:

```
print glob("foobar", "*bar")       rem 1
print glob("foo", "*bar")          rem 0
```
`glob` is a pattern match, not a file-name expansion: it never looks at the
disk. To list files, use `system$` (§7.4).

## 4.7 Numbers and strings


|Function                     |Returns                                          |
|---|---|
|`str$(n)`                    |the number as text                               |
|`str$(n, format$)`           |formatted as `format$`                           |
|`str$(n, format$, separators$)`|the same, with the two separator characters named|
|`val(s$)`                    |the number at the start of `s$`                  |
|`hex$(n)`                    |the number in hexadecimal, lower case            |
|`bin$(n)`                    |the number in binary                             |
|`dec(s$)`, `dec(s$, base)`   |a hexadecimal (or base 2) number as decimal      |

`val` skips leading spaces and reads as much of a number as it can; text that
does not begin with a number gives 0. `str$(n)` with no format uses `%g`, so a
fraction keeps about six significant digits:

```
print str$(42)          rem 42
print str$(1/3)         rem 0.333333
print str$(1e10)        rem 1e+10
print val("42")         rem 42
print val("  7")        rem 7
print hex$(255)         rem ff
print bin$(5)           rem 101
print dec("ff", 16)     rem 255
print dec("10")         rem 16, one argument means base 16
```
`hex$` and `bin$` produce lower case digits. `dec` accepts either case. Its
second argument may only be 16 or 2; any other base is a runtime error.

### 4.7.1 Formats

Two families of format are accepted, and `print … using` uses the same code as `
str$(n, format$)`.

**C-style formats** start with `%` and take the usual flags, width, precision
and conversion character:

```
print str$(1000 * pi, "%g")          rem 3141.59
print str$(1000 * pi, "%2.5f")       rem 3141.59265
print str$(1000 * pi, "%12.5f")      rem "  3141.59265"
print str$(1000 * pi, "%012.5g")     rem 0000003141.6
print str$(1000 * pi, "%-12.5f")     rem "3141.59265  "
```
**Picture formats** are a run of `\#` characters with an optional decimal point
and optional thousands separators. Each `\#` is one digit position; the number
is rounded to the decimals the picture has.

```
print str$(1000 * pi, "#####.##")    rem " 3141.59"
print str$(1000 * pi, "##,###.##")   rem " 3,141.59"
print str$(1000 * pi, "#####")       rem " 3142"
```
A picture too small for the number is not an error and does not produce
asterisks: the result is the picture itself.

```
print str$(1000 * pi, "##.###")      rem ##.###
print str$(-123123123123123, "###########")  rem ###########
```
**Separators.** A third argument changes the digit-group and decimal characters.
The first character is the group separator, the second the decimal point:

```
print str$(1000 * pi, "##,###.##", ".,")    rem " 3.141,59"
print str$(1000 * pi, "##,###.##", "_,")    rem " 3_141,59"
```
The same formats work in a `print` statement, which is where they are used most
(§6.1):

```
print 3.14159 using "##.##"
print 3.14159 using ("##,###.##", ".,")
```
## 4.8 Splitting a string


|Function                        |Returns                                       |
|---|---|
|`split(s$, array$())`           |the number of fields, splitting on white space|
|`split(s$, array$(), separators$)`|the same, splitting on any of those characters|
|`token(s$, array$())`           |as `split`, but empty fields are dropped      |
|`token(s$, array$(), separators$)`|the same with your separators                 |

Both resize the array to fit, filling it from position 1. `split` keeps empty
fields, including a trailing one; `token` drops them:

```
dim f$(8)
n = split("a:b::c:", f$(), ":")
print n                     rem 5
print f$(3)                 rem empty
print f$(5)                 rem empty
dim t$(8)
n = token("a::b:", t$(), ":")
print n                     rem 2
print t$(1), t$(2)          rem a   b
```
The default separators are the white-space characters. Neither function strips
quotes and neither understands escapes: a separator character inside a field is
a separator.

`token$`** and `split$`.** The grammar also accepts these two older forms, and
they are not aliases: each takes a string *variable*, returns its first field,
and removes that field and the separators after it from the variable, so a
program can walk a line one field at a time:

```
line$ = "a:b:c"
print token$(line$, ":")     rem a
print line$                  rem b:c
```
`token$` skips empty fields and `split$` keeps them, as `token` and `split` do.
Use them when you want the remainder left in the variable; otherwise `token` and `
split` with an array are clearer.

**Compatibility.** yab 1.8.3 has `token()` and `split()`; the `$` forms are
yabasic's older spelling, kept so that an old program still runs.

## 4.9 Strings and the rest of the language

* A string variable is a name ending in `$`; a string array is a `$` name
  indexed with parentheses (§5.1).
* `input` reads a line or a number into a variable (§6.3), and `str$` is the
  inverse of `input` for numbers.
* `print` writes strings with or without a trailing newline (§6.1).
* `left$`, `right$` and `mid$` are also keywords in the yab grammar with a
  different meaning when used as statements; the function forms above are the
  ones this chapter documents.
