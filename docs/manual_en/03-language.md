# 3\. Language: numbers, expressions, control flow

This chapter is the shape of a program: how it is laid out, what a number is,
how expressions are put together, and the statements that decide what runs
next. Strings have their own chapter ([4](04-strings.md)); arrays, subroutines
and libraries follow in [5](05-data-and-code.md).

Everything here is yabasic 2.92.1's language, unchanged.

## 3.1 Laying out a program

A program is a text file read top to bottom. Statements are separated by a
newline or by a colon:

```
a = 1 : b = 2 : c = 3
print a, b, c
```
A colon at the end of a line is allowed. So is a line containing nothing but a
colon.

**Comments** run to the end of the line, in four spellings:

```
rem a comment in the classic spelling
// a comment in the C++ spelling
# a comment, when # is the first character of the line
' a comment, when ' is the first character of the line
```
Only `rem` and `//` work after a statement on the same line. `\#` elsewhere is
a file number (`print #1 "x"`) and `'` elsewhere is an unmatched character, so
neither can end a line that already holds code.

**Line numbers** are optional and are labels, not fixed positions; a later `goto
100` jumps to the line that begins with `100`. A line number may appear on only
some lines, and `label name` names a line just as well:

```
gosub 100
y = 7
goto 200
100
x = 5
return
label 200
```
**We mention this only for the sake of historical completeness. RenkuBASIC is
capable of modern, structured programming that makes line numbers and GOTO
programming unnecessary. We would have removed it completely if we could figure
out how else to use the `restore` command.**

**Names.** A variable is a letter or underscore followed by letters, digits and
underscores. A string variable's name ends in `$`. Names are **case sensitive** (`
MiXeDcAsE` and `mixedcase` are two variables), while **keywords are not** (`IF`, `
If` and `if` are the same statement). A name may be long, but the interpreter
qualifies it (with the library and subroutine it belongs to) in a 200-byte
buffer, so keep names well under two hundred characters; a longer one is cut
and can collide with another.

A name with a dot in it is a library's name plus a name inside it (`mathx.hidden`
); the dot is part of the name, not an operator. Library names are explained in 
[5.5](05-data-and-code.md#55-libraries).

**Two blank lines end the program** while you are typing a program in at the
prompt (with no file name). In a file they are simply blank lines.

## 3.2 Numbers

There is one numeric type: a double-precision floating-point number. Integers
are numbers with nothing after the point, and large integers lose precision the
way any double does.

The implication is that there's little point shoehorning your numbers into
integer format - your program will not save memory or run faster. If you are
used to indicating integer variables with the % symbol you can do that, but it
will just be a little reminder for yourself. A wayward division can un-integer
your variable while leaving the % in pace.


|Form            |Example     |Value                       |
|---|---|---|
|decimal integer |`42`        |42                          |
|decimal fraction|`0.5`, `.5`, `2.`|one half, one half, two     |
|exponent        |`1e10`, `2.5e-3`|ten thousand million, 0.0025|
|hexadecimal     |`0x10`, `0xff`|16, 255                     |
|binary          |`0b1010`    |10                          |

Hexadecimal and binary digits may be written in either upper or lower case. The
literal spellings are covered again with their conversions in 
[4.7](04-strings.md#47-numbers-and-strings).

Four constants are built in, and none of them is a variable you can assign to:


|Name |Value             |
|---|---|
|`pi` |3.1415926535897932|
|`euler`|2.7182818284590452|
|`true`|1                 |
|`false`|0                 |

Booleans are numbers: anything nonzero is true, zero is false.

## 3.3 Expressions

The operators, from lowest to highest precedence:


|Operators                  |Meaning                                    |
|---|---|
|`or`                       |logical or, short-circuiting               |
|`and`                      |logical and, short-circuiting              |
|`not`, `!`                 |logical negation                           |
|`=`, `==`, `<>`, `!=`, `<`, `<=`, `>`, `>=`|comparison                                 |
|`\+`, `\-`               |addition, subtraction, string concatenation|
|`*`, `/`                  |multiplication, division                   |
|unary `\-`                |negation                                   |
|`^`, `**`                 |power                                      |

`^` and `**` are the same operator, and it is left-associative: `2^3^2` is `
(2^3)^2`, which is 64. Parentheses change the order as usual:

```
print 2 < 0 + 3        rem 1: the + happens before the comparison
print 2 * 3 + 4        rem 10
print 2 * (3 + 4)      rem 14
```
`and`, `or` and `not` are **logical**, return 1 or 0, and shortcut: in `a and b`
, `b` is not evaluated when `a` is false; in `a or b`, `b` is not evaluated when `
a` is true. The bitwise operators are functions with parentheses, listed just
below.

Comparisons return 1 or 0. Numbers compare numerically. Strings compare
lexicographically and case-sensitively (`"A" <> "a"`), and only with strings:
comparing a string with a number is a syntax error, not a conversion.

Division by zero is not fatal: the interpreter prints a note and the result is
the largest double, so test the divisor when it may be zero. `/` always produces
a fraction; there is no integer division operator, so use `int(a / b)`.

### 3.3.1 The logical operators are not the bit operators

`and`, `or` and `not` are the condition operators. `and()`, `or()`, `eor()`, `
bitnot()`, `shl()` and `shr()` are functions working on the 32-bit integer value
of their arguments:

```
print and(0b110, 0b101)     rem 4
print or(0b110, 0b101)      rem 7
print eor(0b110, 0b101)     rem 3
print not(0b11)             rem 0, logical
print bitnot(3)             rem 4294967292, 32 bits wide
print shl(3, 2)             rem 12
print shr(12, 2)            rem 3
```
`xor()` is accepted as another spelling of `eor()`.

## 3.4 Numeric functions


|Function                       |Returns                                               |
|---|---|
|`abs(x)`                       |absolute value                                        |
|`sig(x)`                       |\-1, 0 or 1 according to the sign                     |
|`int(x)`                       |integer part, truncated towards zero                  |
|`frac(x)`                      |fractional part, with the sign of `x`                 |
|`floor(x)`                     |largest integer not greater than `x`                  |
|`ceil(x)`                      |smallest integer not less than `x`                    |
|`round(x)`                     |nearest integer, halves away from zero                |
|`sqr(x)`                       |`x` squared                                           |
|`sqrt(x)`                      |square root; a negative argument gives NaN            |
|`exp(x)`                       |e to the power `x`                                    |
|`log(x)`                       |natural logarithm                                     |
|`log(x, b)`                    |logarithm of `x` to base `b`                          |
|`sin`, `cos`, `tan`, `asin`, `acos`, `atan`|trigonometry, radians                                 |
|`atan(y, x)`                   |angle of the point (x, y), the two-argument arctangent|
|`min(a, b)`, `max(a, b)`       |the smaller or larger of two numbers                  |
|`mod(a, b)`                    |remainder of `a / b`, truncated towards zero          |
|`ran()`                        |random number from 0 to 1                             |
|`ran(n)`                       |random number from 0 to `n`                           |

Examples, all taken from `tests/cli/c040-numbers.yab`:

```
print int(-2.5)      rem -2
print frac(-2.5)     rem -0.5
print floor(-2.5)    rem -3
print ceil(2.1)      rem 3
print round(-2.5)    rem -3
print mod(-7, 3)     rem -1, the sign of the dividend
print log(8, 2)      rem 3
```
`mod` truncates the quotient towards zero, so it is not the mathematical
modulus: `mod(-7, 3)` is -1, not 2.

The generator's range includes its top value, so `ran()` can return exactly 1,
though it is the one value that is not below 1. The generator is seeded from
the clock when the program starts. You can seed it yourself with `poke
"random_seed", n` (§7.3).

## 3.5 Conditions

### 3.5.1 Long form

```
if condition then
  statements
elsif condition then
  statements
else
  statements
endif
```
`elsif` may be repeated, `else` may be left out, and `then` is optional after `
elsif` (it is required after `if` in the long form). `fi` is another spelling of `
endif`. Conditions nest as deeply as you like.

```
sub classify$(n)
  local r$
  if n < 0 then
    r$ = "negative"
  elsif n = 0 then
    r$ = "zero"
  elsif n < 10 then
    r$ = "small"
  else
    r$ = "large"
  endif
  return r$
end sub
```
### 3.5.2 Short form

Without `then`, an `if` covers the rest of its line, including every statement
after a colon:

```
if (1 < 2) print "one line"
if (1 < 2) x = 1 : y = 1 : z = 1
```
A short `if` may not be closed with `endif`; it ends at the newline. An empty
body is written with a trailing colon: `if (1 < 2) :`

## 3.6 Loops

### `3.6.1 for..next`

```
for i = start to limit [step increment]
  statements
next [i]
```
* `start`, `limit` and `increment` are evaluated once, before the first
  iteration.
* The increment may be negative and may be fractional; the default is 1.
* The loop body may run zero times when the bounds and the step disagree (`for i
  = 5 to 1` with the default step does nothing).
* After the loop, the loop variable holds the first value that failed the test
  — one step past the limit for a positive step:

```
for i = 0.2 to 5
  last = i
next i
print last      rem 4.2
print i         rem 5.2
```
The `next` variable is optional; when you write it, it must be the same name as
the `for` variable.

### `3.6.2 while..wend`

```
while condition
  statements
wend
```
The condition is tested before every iteration, so the body may run zero times.

### `3.6.3 repeat..until`

```
repeat
  statements
until condition
```
The condition is tested after every iteration, so the body runs at least once.
Apart from that, choosing between this and the `while .. wend` loop is pretty
much a question of familiarity: whichever you learned first will no doubt feel
natural to you.

### `3.6.4 do..loop`

```
do
  statements
loop
```
An infinite loop. There is no `while` or `until` on `loop` in this grammar;
leave the loop with `break` (or `goto`, or by ending the program). Another way
to set up an infinite loop is

```
while (true)
      statements
wend
```
### `3.6.5 break` and `continue`

`break` leaves the innermost loop, or the innermost `switch` when it is inside
one. `break n` leaves `n` enclosing loops (and switch statements). `continue`
starts the next iteration of the innermost loop; inside a `switch` that is
inside a loop, it continues the loop.

```
for a = 0 to 4
  for b = 0 to 4
    if (a * b = 12) break 2
  next b
next a
print a, b      rem 3   4
```
`break` outside a loop or switch, and `continue` outside a loop, are compile
errors.

## 3.7 `switch..end switch`

```
switch expression
  case value
    statements
  case value
  case value
    statements
  default
    statements
end switch
```
* The expression may be a number or a string; every `case` value must be of the
  same kind.
* Cases fall through into the next unless the statements `break`.
* Cases may be empty, which is how you give two values the same body.
* `default` is optional and may come anywhere among the cases.
* `break` leaves the switch, not an enclosing loop.

```
switch n
  case 1
    r$ = "one"
    break
  case 2
  case 3
    r$ = "two or three"
    break
  default
    r$ = "other"
    break
end switch
```
Without `break`, execution continues into the following cases — it does not stop
at `end switch` or at the next `case`:

```
x = 0
switch 1
  case 1
    x = x + 1
  case 2
    x = x + 10
  case 3
    x = x + 100
end switch
print x        rem 111
```
## 3.8 `goto`, `gosub` and labels

**We mention this only for the sake of historical completeness. RenkuBASIC is
capable of modern, structured programming that makes line numbers and GOTO
programming unnecessary. We would have removed labels completely if we could
figure out how else to use the `restore` command.**

`goto target` continues at a label; `gosub target` remembers the place and `
return` comes back to it. A target is a label name or a line number.

```
label retry
...
if not done then goto retry
```
`on n goto t1, t2, …` and `on n gosub t1, t2, …` choose the *n*th target,
counting from 1. The value is not checked: 1 or less takes the first target,
and a value beyond the list takes the last one.

`return` with no value returns from a `gosub`. Inside a subroutine it returns
from the subroutine instead; see [5.4](05-data-and-code.md#53-subroutines).

`on interrupt break` makes Ctrl-C stop the program, which is the default; `on
interrupt continue` ignores Ctrl-C for the rest of the run. Use it around a
section that must not be interrupted, and put the handling back afterwards.

## 3.9 Stopping a program


|Statement                   |Effect                                                                   |
|---|---|
|`end`                       |stop with exit status 0 after a `\---Program done, press RETURN---` message|
|`exit`                      |stop with exit status 0                                                  |
|`exit n`                    |stop with exit status `n`                                                |
|`error "message"`           |print `message` to standard error and stop with status 1                 |
|`wait seconds`              |pause for that many seconds, fractions allowed                           |
|`sleep seconds`, `pause seconds`|the same as `wait`                                                       |
|`bell`, `beep`              |ring the terminal bell                                                   |

`error` is the way to fail deliberately; the message is placed on standard error
and the program stops at once. The number in `peek("error")` (§7.1) is the
interpreter's own error code and is not set by `error`.

## 3.10 Errors

A syntax error is reported with the line and column and the program does not
run. A runtime error — dividing by zero, indexing outside an array, opening a
file that does not exist — prints the message, names the line and exits
nonzero. There is no `try`/`catch` in this language: a program that must not die
checks what it can before acting.

`\--check` (§1) reports the compatibility problems yabasic's `\--check` knows
about while the program is loaded; it does not execute the program.

**Compatibility.** Nothing in this chapter differs between this interpreter,
yabasic 2.92.1 and yab 1.8.3. Other looping constructs such as `do … loop while`
and `do … loop until` do not exist in any of them, and neither does integer
division.

# Examples

## calc.yab

![image](../manual_images/3-0.png)

```
#! renkubasic
window open 100,50 to 320,320, "MainCalc", "RenkuCalc"
view 0,0 to 220,270, "Calc", "MainCalc"
draw set "bgcolor", 100, 150, 220, "Calc"
draw set "lowcolor", 100, 190, 100, "Calc"
draw set "highcolor", 255, 255, 255, "Calc"
REM Dummy view so that we can just ruhlessly destroy it
REM without writing a first-time exception
view 20,35 to 190,65, "Results", "MainCalc"
showresults("0")
menu "File", "Reset", "R", "MainCalc"
menu "File", "Quit", "Q", "MainCalc"
menu "Help", "Help...", "H", "MainCalc"
button 20,70 to 55,105,"b7", "7", "Calc"
button 65,70 to 100,105,"b8", "8", "Calc"
button 110,70 to 145,105,"b9", "9", "Calc"
button 155,70 to 190,105,"b/", "/", "Calc"
button 20,115 to 55,150,"b4", "4", "Calc"
button 65,115 to 100,150,"b5", "5", "Calc"
button 110,115 to 145,150,"b6", "6", "Calc"
button 155,115 to 190,150,"b*", "*", "Calc"
button 20,160 to 55,195,"b1", "1", "Calc"
button 65,160 to 100,195,"b2", "2", "Calc"
button 110,160 to 145,195,"b3", "3", "Calc"
button 155,160 to 190,195,"b-", "-", "Calc"
button 20,205 to 55,240,"b0", "0", "Calc"
button 65,205 to 100,240,"b.", ".", "Calc"
button 110,205 to 145,240,"bC", "C", "Calc"
button 155,205 to 190,240,"b+/=", "+=", "Calc"
display$ = "0"
result = 0
type$ = "+"
dim msgbuffer$(1)
inloop = true
while(inloop)
    msgnumber = split(message$, msgbuffer$(), "|")
    for i=0 to msgnumber
        switch msgbuffer$(i)
            case "b."
            case "b0"
            case "b1"
            case "b2"
            case "b3"
            case "b4"
            case "b5"
            case "b6"
            case "b7"
            case "b8"
            case "b9"
                if(len(display$)<10) display$ = display$ + right$(msgbuffer$(i),1)
                while(left$(display$,1)="0")
                    display$ = right$(display$,len(display$)-1)
                wend
                if(display$="") display$="0"
                showresults(display$)
                break
            case "b-"
                result = calculate(result, type$, val(display$))
                type$ = "-"
                showresults(str$(result))
                display$="0"
                break
            case "b+/="
                result = calculate(result, type$, val(display$))
                showresults(str$(result))
                type$ = "+"
                display$="0"
                break
            case "b*"
                result = calculate(result, type$, val(display$))
                type$ = "*"
                showresults(str$(result))
                display$="0"
                break
            case "b/"
                result = calculate(result, type$, val(display$))
                type$ = "/"
                showresults(str$(result))
                display$="0"
                break
            case "bC"
            case "MainCalc:File:Reset"
                result=0
                draw text 20,50, "                 ","Calc"
                showresults(str$(result))
                display$="0"
                type$ = "+"
                break
            case "MainCalc:File:Quit"
            case "MainCalc:_QuitRequested"
                 window close "MainCalc"
                break
            case "MainCalc:Help:Help..."
                alert "Calc demonstrates how to program\n a calculator in RenkuBASIC.\n\n", "Ok", "info"
                break
        end switch
    next i
    if(window count = 0) inloop = false
    sleep 0.1
wend
sub calculate(a,type$,b)
    ret = 0
    switch(type$)
        case "+"
            ret = a + b
            break
        case "-"
            ret = a - b
            break
        case "*"
            ret = a * b
            break
        case "/"
            ret = a / b
            break
    end switch
    return ret
end sub
sub showresults(outcome$)
    view remove "Results"
    view 20,35 to 190,65, "Results", "MainCalc"
    draw set "bgcolor", 50, 50, 50, "Results"
    draw set "highcolor", 190, 190, 190, "Results"
    draw set "lowcolor", 55, 55, 55, "Results"
    draw text 5,20,outcome$,"Results"
end sub

```

