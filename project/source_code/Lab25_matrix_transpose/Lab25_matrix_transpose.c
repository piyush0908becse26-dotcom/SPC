/*
 * Lab 25 (Lectures 49-50) | CO5
 * Aim: Use array concept to find transpose of a matrix.
 * Student: Piyush Goel | Roll No: 2610990908 | Group: G15B
 * Course: Structured Programming Concepts (26CSE0105)
 * Compile: gcc Lab25_matrix_transpose.c -o Lab25_matrix_transpose -lm
 */
#include <stdio.h>

int main(void)
{
    int A[10][10], T[10][10], r, c, i, j;

    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);
    printf("Enter matrix elements: ");
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            scanf("%d", &A[i][j]);

    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            T[j][i] = A[i][j];

    printf("\nOriginal matrix:\n");
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) printf("%4d", A[i][j]);
        printf("\n");
    }
    printf("\nTranspose:\n");
    for (i = 0; i < c; i++) {
        for (j = 0; j < r; j++) printf("%4d", T[i][j]);
        printf("\n");
    }
    return 0;
}
