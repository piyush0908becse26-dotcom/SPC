# Experiment 22: Arrays: marks statistics and 2D matrix addition

**Course:** Structured Programming Concepts (26CSE0105) | **Lectures:** 43-44 | **CO:** CO5
**Student:** Piyush Goel | **Roll No.:** 2610990908 | **Group:** G15B

## Aim
Create a program to store marks of students in an array, calculate total, average, and find highest/lowest marks. Also implement a 2D array for matrix addition.

## Concept Used
An array stores a fixed number of elements of the same type in contiguous memory and is accessed using an index starting from 0. A loop is used to read the marks and to compute the total, the average (total / n), and the highest and lowest values by comparing every element. A 2D array (a[rows][cols]) stores a matrix; matrix addition adds the corresponding elements, C[i][j] = A[i][j] + B[i][j], using nested loops.

## Files
- `Lab22_array_marks_matrix_add.c` - source code
- `input.txt` - keyboard input used for the sample run
- `sample_output.txt` - output of a real run

## How to Run
Requires GCC (MinGW / Code::Blocks on Windows).

```
gcc Lab22_array_marks_matrix_add.c -o Lab22_array_marks_matrix_add -lm
./Lab22_array_marks_matrix_add            # or: ./Lab22_array_marks_matrix_add < input.txt
```
On Windows PowerShell use `.\Lab22_array_marks_matrix_add` instead of `./Lab22_array_marks_matrix_add`.

## Sample Input and Output
**Input given:** `5 | 78 92 65 88 71 | 1 2 3 4 | 5 6 7 8`

```
Enter number of students: 5
Enter marks: 78 92 65 88 71
Total = 394, Average = 78.80
Highest = 92, Lowest = 65

Enter 2x2 matrix A: 1 2 3 4
Enter 2x2 matrix B: 5 6 7 8
A + B =
   6   8
  10  12
```
