# Experiment 25: Transpose of a matrix

**Course:** Structured Programming Concepts (26CSE0105) | **Lectures:** 49-50 | **CO:** CO5
**Student:** Piyush Goel | **Roll No.:** 2610990908 | **Group:** G15B

## Aim
Use array concept to find transpose of a matrix.

## Concept Used
The transpose of a matrix is obtained by interchanging its rows and columns, so an r x c matrix becomes a c x r matrix and T[j][i] = A[i][j]. The program reads the matrix into a 2D array, copies each element to the swapped position in a second array using nested loops, and prints both matrices.

## Files
- `Lab25_matrix_transpose.c` - source code
- `input.txt` - keyboard input used for the sample run
- `sample_output.txt` - output of a real run

## How to Run
Requires GCC (MinGW / Code::Blocks on Windows).

```
gcc Lab25_matrix_transpose.c -o Lab25_matrix_transpose -lm
./Lab25_matrix_transpose            # or: ./Lab25_matrix_transpose < input.txt
```
On Windows PowerShell use `.\Lab25_matrix_transpose` instead of `./Lab25_matrix_transpose`.

## Sample Input and Output
**Input given:** `2 3 | 1 2 3 4 5 6`

```
Enter rows and columns: 2 3
Enter matrix elements: 1 2 3 4 5 6

Original matrix:
   1   2   3
   4   5   6

Transpose:
   1   4
   2   5
   3   6
```
