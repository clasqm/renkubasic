# 5\. Arrays, subroutines and libraries

This chapter covers the places a program keeps more than one value and more
than one line of code: arrays, `data` blocks, subroutines, libraries, and code
that is compiled while the program runs.

## 5.1 Arrays

An array is created with `dim` and has one or more dimensions:

```
dim a(5)            rem indices 0 to 5, six elements
dim b(3, 4, 5)      rem three dimensions
dim names$(3)       rem string array
redim c(10)         rem the same as dim
```
`dim x(n)` gives the indices **0 through n**, so `dim a(5)` has six elements.
The argument must be at least 1; `dim a(0)` is an error. An array must be
created before its first use — reading or writing an element of an
undimensioned array is a runtime error that names the array.

Elements are written and read with parentheses, and the index may be any
expression:

```
dim d(2)
i = 1
d(i + 1) = 4
print d(2)          rem 4
```
Numeric arrays start zero-filled and string arrays start as empty strings.

**Redimensioning.** `dim` on an existing array may only grow it, and only in the
same number of dimensions. Cells that exist in both sizes keep their values,
and the new cells are zero-filled:

```
dim a(5, 5)
for x = 0 to 5 : for y = 0 to 5
  a(x, y) = 1
next y : next x

dim a(7, 7)         rem the 36 ones survive
print arraysize(a(), 1)     rem 7
```
A `dim` that asks for a smaller array than the existing one is ignored rather
than truncating. Changing the number of dimensions is an error.

**Array information.**


|Function         |Returns                                  |
|---|---|
|`arraysize(a(), n)`|the size of dimension `n` as written in `dim`|
|`arraydim(a())`  |the number of dimensions                 |
|`arrayerase(a())`|removes the array itself                 |

`arraysize` reports the bound, not the element count: `dim b(3, 4, 5)` gives `
arraysize(b(), 1)` = 3, `arraysize(b(), 2)` = 4 and `arraydim(b())` = 3. The
first dimension is number 1.

After `arrayerase(a())` the name is free again; using it before a new `dim` is
the usual "array is not defined" error.

### 5.1.1 Array references

A subroutine that is to work on an array is given a reference: the parameter is
written `a()`, and the call passes `a()`:

```
sub fill(a(), n)
  local i
  for i = 0 to n
    a(i) = i * i
  next i
end sub

dim squares(5)
fill(squares(), 5)
print squares(4)        rem 16
```
The subroutine sees the caller's array, so changes are visible afterwards. This
is the only way to pass an array; writing `a` without the parentheses passes a
number.

## 5.2 `data`, `read` and `restore`

`data` holds literal values inside the program; `read` takes them one at a time
in the order they appear:

```
data 1, 2, "three"
data 4.5
read a, b, c$
read d
print a, b, c$, d       rem 1   2   three   4.5
```
The values may be numbers or strings, and each `read` takes the next value in
the sequence, but the value's type must match the variable's: reading a string
into a number variable, or a number into a string variable, is a runtime error.
Reading past the last value is an error too.

`restore` moves the read position back to the beginning, or to a label:

```
restore
read first
restore later
label later
data 99
```
## 5.3 Subroutines

```
sub name(parameters)
  statements
end sub
```
* A function that returns a string has a name ending in `$`.
* Parameters are comma-separated names; a name ending in `()` is an array
  reference (§5.1).
* Arguments are passed **by value**; an array reference is the exception.
* `return expression` returns a number, `return string_expression` returns a
  string, and a bare `return` leaves a subroutine that returns nothing.
* A subroutine may be called before its definition appears in the file.
* Subroutines nest as calls, not as definitions: defining a subroutine inside
  another is an error.

```
sub double_it(n)
  return n * 2
end sub




x = 5
y = double_it(x)
print y         rem 10
print x         rem 5, unchanged
```
A subroutine without `local` sees and may change the program's global variables:

```
sub bump()
  g = g + 1
end sub

g = 1
bump()
print g         rem 2
```
### `5.3.1 local` and `static`

`local` declares names that belong to one call. They start empty (0 or `""`) on
every call, which is what makes recursion work:

```
sub recurse(x)
  local i
  if x > 4 return
  for i = 1 to 2
    recurse(x + 1)
  next i
end sub
```
`local` may also declare an array (`local a(10)`), which is created for the call.

`static` declares a name that keeps its value from one call to the next, and is
separate for each subroutine:

```
sub counter()
  static n
  n = n + 1
  return n
end sub

print counter()         rem 1
print counter()         rem 2
```
Both `local` and `static` are only allowed inside a subroutine.

### `5..3.2 numparams`

`numparams` (also spelled `numparam`) is the number of arguments actually passed
to the current subroutine. A parameter that was not passed holds 0 or `""`, so a
subroutine can have optional trailing arguments:

```
sub count_args(a, b, c)
  return numparams
end sub

print count_args(1)         rem 1
print count_args(1, 2, 3)   rem 3
```
## 5.4 `gosub` and subroutines

`gosub` (§3.8) and `sub` are different mechanisms. A `gosub` jumps to a label in
the main program and comes back with `return`; it has no parameters and no
scope. A subroutine is called by name, has parameters and locals, and may
return a value. **New code should use subroutines.**

## 5.5 Libraries

A library is another source file whose subroutines the program can call:

```
import mathx
```
The name is written without quotes and without the `.yab` extension, so `import
mathx` reads `mathx.yab`. The interpreter looks for it in the current directory
first, then beside the main program, then in the directory named by `
\\--librarypath` (§1). The same search is used for libraries imported by
libraries.

**Namespaces.** Every subroutine in a library is reachable through the library
name and a dot. A subroutine marked `export` is also callable without the prefix:

```
import mathx

print square(4)             rem an exported sub
print mathx.hidden(1)       rem a sub that is not exported
```
`export` is written before every `sub` in the library:

```
export sub square(n)
  return n * n
end sub

sub hidden(n)
  return n + 1
end sub
```
A library has its own variables: a name used in a library is not the program's
variable of the same name, even after import.

`import` must appear at the top level of the program or library, not inside a
loop or an `if`. Libraries may import other libraries; an import that is reached
twice is not loaded twice.

## 5.6 Code that is compiled while the program runs


|Function                   |Does                                             |
|---|---|
|`compile(s$)`              |compiles a subroutine definition given as text   |
|`execute(name$, arguments…)`|calls a compiled subroutine that returns a number|
|`execute$(name$, arguments…)`|calls one that returns a string                  |
|`eval(s$)`                 |compiles and evaluates a numeric expression      |
|`eval$(s$)`                |compiles and evaluates a string expression       |

```
compile("sub foo(x):return x+1:end sub")
print execute("foo", 41)        rem 42

compile("sub greet$(n$):return \"hi \" + n$:end sub")
print execute$("greet$", "bob") rem hi bob

print eval("1+2")               rem 3
x = 7
print eval("x*2")               rem 14, sees program variables
print eval$("\"foo\" + \"bar\"") rem foobar
```
The text given to `compile` is a whole subroutine definition, written on one
line with colons or with embedded newlines. `execute` and `execute$` name it
with a string and pass the arguments normally. `eval` and `eval$` take a single
expression, not a statement, and can see the program variables. A compiled
expression is reused when the same text is evaluated again, which is what makes `
eval` usable inside a loop.

A syntax error in the text is reported like any other syntax error and stops
the program; there is no way to test the text first.

## 5.7 Documentation inside a program

A line beginning with `doc`, `docu` or `documentation` is stored instead of
being executed:

```
doc This program demonstrates the docu feature.
doc Run it with --docu to print these lines.
```
The text after the keyword is collected in the string array `docu$`, one entry
per line, starting at 1, so a program can print its own documentation:

```
for i = 1 to arraysize(docu$(), 1)
  print docu$(i)
next i
```
`renkubasic --docu program.yab` prints the collected lines and does not run the
program. LibreOffice-style `\--docu_` spellings pause every 24 lines; see `
\\--help`. `doc` lines in an imported library are not collected — only the main
program's.

**Compatibility.** `docu$` is a normal global string array here. yabasic 2.92.1
has the same feature; yab 1.8.3 does not, and a yab program simply never
contains `doc` lines.

