# Experiment 6: Data types, type modifiers and sizeof()

**Course:** Structured Programming Concepts (26CSE0105) | **Lectures:** 11-12 | **CO:** CO2
**Student:** Piyush Goel | **Roll No.:** 2610990908 | **Group:** G15B

## Aim
Write a program to demonstrate different data types and type modifiers. Print sizes using sizeof() and perform sample arithmetic operations.

## Concept Used
C provides basic data types char, int, float and double. Type modifiers short, long, signed and unsigned change the size or range of integer types. The sizeof operator returns the number of bytes occupied by a type or variable, and its result (of type size_t) is printed with %zu. Sizes depend on the compiler and machine (shown here for a 64-bit GCC). Arithmetic on different types shows that integer division truncates the fractional part while float division keeps it.

## Files
- `Lab06_datatypes_sizeof.c` - source code
- `sample_output.txt` - output of a real run

## How to Run
Requires GCC (MinGW / Code::Blocks on Windows).

```
gcc Lab06_datatypes_sizeof.c -o Lab06_datatypes_sizeof -lm
./Lab06_datatypes_sizeof
```
On Windows PowerShell use `.\Lab06_datatypes_sizeof` instead of `./Lab06_datatypes_sizeof`.

## Sample Input and Output
This program takes no input.

```
Size of char           : 1 byte
Size of short int      : 2 bytes
Size of int            : 4 bytes
Size of unsigned int   : 4 bytes
Size of long int       : 8 bytes
Size of long long int  : 8 bytes
Size of float          : 4 bytes
Size of double         : 8 bytes
Size of long double    : 16 bytes

Integer : 17 + 5 = 22, 17 / 5 = 3, 17 % 5 = 2
Float   : 17.0 / 5.0 = 3.40
Max unsigned short = 65535
```
