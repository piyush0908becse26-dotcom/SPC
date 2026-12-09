/*
 * Lab 16 (Lectures 31-32) | CO3
 * Aim: Write a program to print the following patterns: (a) left-aligned
 *      right triangle of stars (1 to 6 stars) (b) right-aligned right
 *      triangle of stars (1 to 6 stars).
 * Student: Piyush Goel | Roll No: 2610990908 | Group: G15B
 * Course: Structured Programming Concepts (26CSE0105)
 * Compile: gcc Lab16_star_patterns.c -o Lab16_star_patterns -lm
 */
#include <stdio.h>

int main(void)
{
    int i, j, n = 6;

    printf("Pattern (a)\n");
    for (i = 1; i <= n; i++) {
        for (j = 1; j <= i; j++)
            printf("*");
        printf("\n");
    }

    printf("\nPattern (b)\n");
    for (i = 1; i <= n; i++) {
        for (j = 1; j <= n - i; j++)
            printf(" ");
        for (j = 1; j <= i; j++)
            printf("*");
        printf("\n");
    }
    return 0;
}
