/*
 * Lab 14 (Lectures 27-28) | CO3
 * Aim: Implement a program to generate the Fibonacci series.
 * Student: Piyush Goel | Roll No: 2610990908 | Group: G15B
 * Course: Structured Programming Concepts (26CSE0105)
 * Compile: gcc Lab14_fibonacci_series.c -o Lab14_fibonacci_series -lm
 */
#include <stdio.h>

int main(void)
{
    int n, i, a = 0, b = 1, next;

    printf("Enter number of terms: ");
    scanf("%d", &n);

    printf("Fibonacci series: ");
    for (i = 1; i <= n; i++) {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }
    printf("\n");
    return 0;
}
