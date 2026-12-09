# Experiment 3: Macros and preprocessor directives

**Course:** Structured Programming Concepts (26CSE0105) | **Lectures:** 5-6 | **CO:** CO1
**Student:** Piyush Goel | **Roll No.:** 2610990908 | **Group:** G15B

## Aim
Write a program using macros and preprocessor directives. Use #define to create constants and include stdio.h. Demonstrate the effect of comments in your code.

## Concept Used
Preprocessor directives begin with # and are processed before compilation. #include copies a header file into the program, and #define creates a symbolic constant or a macro that is replaced textually before compilation. A function-like macro such as SQUARE(x) takes arguments; its parameters should be enclosed in brackets to avoid precedence errors. Comments are removed by the preprocessor, so a statement placed inside a comment has no effect on the program.

## Files
- `Lab03_macros_preprocessor.c` - source code
- `sample_output.txt` - output of a real run

## How to Run
Requires GCC (MinGW / Code::Blocks on Windows).

```
gcc Lab03_macros_preprocessor.c -o Lab03_macros_preprocessor -lm
./Lab03_macros_preprocessor
```
On Windows PowerShell use `.\Lab03_macros_preprocessor` instead of `./Lab03_macros_preprocessor`.

## Sample Input and Output
This program takes no input.

```
College : Chitkara University
Radius  : 5.0
Area    : 78.54
Max of 12 and 20 = 20
Commented statements are not executed.
```
