/*
 * Lab 24 (Lectures 47-48) | CO5
 * Aim: Create a program to multiply two matrices using multi-dimensional
 *      arrays.
 * Student: Piyush Goel | Roll No: 2610990908 | Group: G15B
 * Course: Structured Programming Concepts (26CSE0105)
 * Compile: gcc Lab24_matrix_multiply.c -o Lab24_matrix_multiply -lm
 */
#include <stdio.h>

int main(void)
{
    int A[10][10], B[10][10], C[10][10];
    int r1, c1, r2, c2, i, j, k;

    printf("Enter rows and columns of A: ");
    scanf("%d %d", &r1, &c1);
    printf("Enter rows and columns of B: ");
    scanf("%d %d", &r2, &c2);

    if (c1 != r2) {
        printf("Multiplication not possible (c1 != r2)\n");
        return 0;
    }

    printf("Enter elements of A: ");
    for (i = 0; i < r1; i++) for (j = 0; j < c1; j++) scanf("%d", &A[i][j]);
    printf("Enter elements of B: ");
    for (i = 0; i < r2; i++) for (j = 0; j < c2; j++) scanf("%d", &B[i][j]);

    for (i = 0; i < r1; i++)
        for (j = 0; j < c2; j++) {
            C[i][j] = 0;
            for (k = 0; k < c1; k++)
                C[i][j] += A[i][k] * B[k][j];
        }

    printf("Product matrix:\n");
    for (i = 0; i < r1; i++) {
        for (j = 0; j < c2; j++)
            printf("%5d", C[i][j]);
        printf("\n");
    }
    return 0;
}
