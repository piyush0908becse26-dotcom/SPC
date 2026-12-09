/*
 * Lab 22 (Lectures 43-44) | CO5
 * Aim: Create a program to store marks of students in an array, calculate
 *      total, average, and find highest/lowest marks. Also implement a 2D
 *      array for matrix addition.
 * Student: Piyush Goel | Roll No: 2610990908 | Group: G15B
 * Course: Structured Programming Concepts (26CSE0105)
 * Compile: gcc Lab22_array_marks_matrix_add.c -o Lab22_array_marks_matrix_add -lm
 */
#include <stdio.h>

int main(void)
{
    int marks[50], n, i, j, total = 0, max, min;

    printf("Enter number of students: ");
    scanf("%d", &n);
    printf("Enter marks: ");
    for (i = 0; i < n; i++)
        scanf("%d", &marks[i]);

    max = min = marks[0];
    for (i = 0; i < n; i++) {
        total += marks[i];
        if (marks[i] > max) max = marks[i];
        if (marks[i] < min) min = marks[i];
    }
    printf("Total = %d, Average = %.2f\n", total, (float)total / n);
    printf("Highest = %d, Lowest = %d\n", max, min);

    int A[2][2], B[2][2], C[2][2];
    printf("\nEnter 2x2 matrix A: ");
    for (i = 0; i < 2; i++) for (j = 0; j < 2; j++) scanf("%d", &A[i][j]);
    printf("Enter 2x2 matrix B: ");
    for (i = 0; i < 2; i++) for (j = 0; j < 2; j++) scanf("%d", &B[i][j]);

    printf("A + B =\n");
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            C[i][j] = A[i][j] + B[i][j];
            printf("%4d", C[i][j]);
        }
        printf("\n");
    }
    return 0;
}
