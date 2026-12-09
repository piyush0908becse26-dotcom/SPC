# Experiment 17: Number pattern (multiplication table grid)

**Course:** Structured Programming Concepts (26CSE0105) | **Lectures:** 33-34 | **CO:** CO3
**Student:** Piyush Goel | **Roll No.:** 2610990908 | **Group:** G15B

## Aim
Write the program to print the following pattern: 1 2 3 4 5 6 / 2 4 6 8 10 12 / 3 6 9 12 15 18 / 4 8 12 16 20 24 / 5 10 15 20 25 30 / 6 12 18 24 30 36.

## Concept Used
The pattern is a 6 x 6 multiplication table. In a nested for loop, the outer variable i is the row number and the inner variable j is the column number, and each element is the product i * j. The field width in printf (%4d) keeps the columns aligned.

## Files
- `Lab17_number_pattern.c` - source code
- `sample_output.txt` - output of a real run

## How to Run
Requires GCC (MinGW / Code::Blocks on Windows).

```
gcc Lab17_number_pattern.c -o Lab17_number_pattern -lm
./Lab17_number_pattern
```
On Windows PowerShell use `.\Lab17_number_pattern` instead of `./Lab17_number_pattern`.

## Sample Input and Output
This program takes no input.

```
   1   2   3   4   5   6
   2   4   6   8  10  12
   3   6   9  12  15  18
   4   8  12  16  20  24
   5  10  15  20  25  30
   6  12  18  24  30  36
```
