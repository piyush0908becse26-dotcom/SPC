# Experiment 9: Evaluating mathematical equations

**Course:** Structured Programming Concepts (26CSE0105) | **Lectures:** 17-18 | **CO:** CO2
**Student:** Piyush Goel | **Roll No.:** 2610990908 | **Group:** G15B

## Aim
Write a program to evaluate each of the following equations. (i) V = u + at  (ii) S = ut + 1/2at^2  (iii) T = 2*a + √b + 9c  (iv) H = √(b^2 + p^2)

## Concept Used
The program uses float variables and arithmetic expressions to evaluate formulas. The sqrt() and pow() functions from <math.h> compute the square root and powers (compile with -lm on GCC). In S = ut + 1/2at^2 the fraction must be written as 0.5 (not 1/2, which is 0 in integer division). Values are read with scanf() and results are printed with printf() using %.2f.

## Files
- `Lab09_equations.c` - source code
- `input.txt` - keyboard input used for the sample run
- `sample_output.txt` - output of a real run

## How to Run
Requires GCC (MinGW / Code::Blocks on Windows).

```
gcc Lab09_equations.c -o Lab09_equations -lm
./Lab09_equations            # or: ./Lab09_equations < input.txt
```
On Windows PowerShell use `.\Lab09_equations` instead of `./Lab09_equations`.

## Sample Input and Output
**Input given:** `10 2 5 | 3 16 2 | 3 4`

```
Enter u, a and t: 10 2 5
(i)   V = u + at           = 20.00
(ii)  S = ut + 1/2 at^2    = 75.00

Enter a, b and c: 3 16 2
(iii) T = 2a + sqrt(b) + 9c = 28.00

Enter b and p: 3 4
(iv)  H = sqrt(b^2 + p^2)   = 5.00
```
