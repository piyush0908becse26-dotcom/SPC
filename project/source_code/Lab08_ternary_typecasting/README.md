# Experiment 8: Ternary operator and type casting

**Course:** Structured Programming Concepts (26CSE0105) | **Lectures:** 15-16 | **CO:** CO2
**Student:** Piyush Goel | **Roll No.:** 2610990908 | **Group:** G15B

## Aim
Write a program using ternary operator to find the maximum of three numbers. Perform type casting between int, float, and char types.

## Concept Used
The ternary (conditional) operator  condition ? value1 : value2  is a compact form of if-else; nested ternary expressions can find the largest of three numbers. Type casting converts a value from one type to another. Implicit conversion is done by the compiler (e.g. int to float in mixed expressions), while explicit casting uses (type)expression, e.g. (float)a / b to get a fractional result, (int)f to truncate a float, and (char)65 to get the character 'A'.

## Files
- `Lab08_ternary_typecasting.c` - source code
- `input.txt` - keyboard input used for the sample run
- `sample_output.txt` - output of a real run

## How to Run
Requires GCC (MinGW / Code::Blocks on Windows).

```
gcc Lab08_ternary_typecasting.c -o Lab08_ternary_typecasting -lm
./Lab08_ternary_typecasting            # or: ./Lab08_ternary_typecasting < input.txt
```
On Windows PowerShell use `.\Lab08_ternary_typecasting` instead of `./Lab08_ternary_typecasting`.

## Sample Input and Output
**Input given:** `45 78 23`

```
Enter three numbers: 45 78 23
Maximum of 45, 78 and 23 is 78

Without cast : 7 / 2 = 3
With cast    : (float)7 / 2 = 3.50
float to int : (int)9.75 = 9
char to int  : 'A' = 65
int to char  : 98 = 'b'
int to float : 7 = 7.0
```
