# Experiment 24: Multiplication of two matrices

**Course:** Structured Programming Concepts (26CSE0105) | **Lectures:** 47-48 | **CO:** CO5
**Student:** Piyush Goel | **Roll No.:** 2610990908 | **Group:** G15B

## Aim
Create a program to multiply two matrices using multi-dimensional arrays.

## Concept Used
Two matrices A (r1 x c1) and B (r2 x c2) can be multiplied only if c1 = r2; the result C has r1 rows and c2 columns. Each element is C[i][j] = sum over k of A[i][k] * B[k][j]. The program uses three nested loops: i for rows of A, j for columns of B and k for the common dimension.

## Files
- `Lab24_matrix_multiply.c` - source code
- `input.txt` - keyboard input used for the sample run
- `sample_output.txt` - output of a real run

## How to Run
Requires GCC (MinGW / Code::Blocks on Windows).

```
gcc Lab24_matrix_multiply.c -o Lab24_matrix_multiply -lm
./Lab24_matrix_multiply            # or: ./Lab24_matrix_multiply < input.txt
```
On Windows PowerShell use `.\Lab24_matrix_multiply` instead of `./Lab24_matrix_multiply`.

## Sample Input and Output
**Input given:** `2 3 | 3 2 | 1 2 3 4 5 6 | 7 8 9 10 11 12`

```
Enter rows and columns of A: 2 3
Enter rows and columns of B: 3 2
Enter elements of A: 1 2 3 4 5 6
Enter elements of B: 7 8 9 10 11 12
Product matrix:
   58   64
  139  154
```
