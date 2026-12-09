/*
 * Lab 17 (Lectures 33-34) | CO3
 * Aim: Write the program to print the following pattern: 1 2 3 4 5 6 / 2 4 6
 *      8 10 12 / 3 6 9 12 15 18 / 4 8 12 16 20 24 / 5 10 15 20 25 30 / 6 12
 *      18 24 30 36.
 * Student: Piyush Goel | Roll No: 2610990908 | Group: G15B
 * Course: Structured Programming Concepts (26CSE0105)
 * Compile: gcc Lab17_number_pattern.c -o Lab17_number_pattern -lm
 */
#include <stdio.h>

int main(void)
{
    int i, j;

    for (i = 1; i <= 6; i++) {
        for (j = 1; j <= 6; j++)
            printf("%4d", i * j);
        printf("\n");
    }
    return 0;
}
