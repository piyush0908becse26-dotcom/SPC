/*
 * Lab 19 (Lectures 37-38) | CO4
 * Aim: Write program to display prime numbers between intervals using
 *      function.
 * Student: Piyush Goel | Roll No: 2610990908 | Group: G15B
 * Course: Structured Programming Concepts (26CSE0105)
 * Compile: gcc Lab19_prime_interval_function.c -o Lab19_prime_interval_function -lm
 */
#include <stdio.h>

int isPrime(int n)
{
    int i;
    if (n < 2)
        return 0;
    for (i = 2; i * i <= n; i++)
        if (n % i == 0)
            return 0;
    return 1;
}

int main(void)
{
    int low, high, i;

    printf("Enter lower and upper limits: ");
    scanf("%d %d", &low, &high);

    printf("Prime numbers between %d and %d: ", low, high);
    for (i = low; i <= high; i++)
        if (isPrime(i))
            printf("%d ", i);
    printf("\n");
    return 0;
}
