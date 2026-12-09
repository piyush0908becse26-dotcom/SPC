/*
 * Lab 11 (Lectures 21-22) | CO3
 * Aim: Create a program using while loop to print the sum of first n natural
 *      numbers.
 * Student: Piyush Goel | Roll No: 2610990908 | Group: G15B
 * Course: Structured Programming Concepts (26CSE0105)
 * Compile: gcc Lab11_sum_natural_while.c -o Lab11_sum_natural_while -lm
 */
#include <stdio.h>

int main(void)
{
    int n, i = 1, sum = 0;

    printf("Enter value of n: ");
    scanf("%d", &n);

    while (i <= n) {
        sum += i;
        i++;
    }

    printf("Sum of first %d natural numbers = %d\n", n, sum);
    printf("Check using formula n(n+1)/2   = %d\n", n * (n + 1) / 2);
    return 0;
}
