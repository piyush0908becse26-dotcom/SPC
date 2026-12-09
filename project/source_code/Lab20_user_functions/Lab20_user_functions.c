/*
 * Lab 20 (Lectures 39-40) | CO4
 * Aim: Write user-defined functions for (a) calculating factorial, (b)
 *      checking prime number, and (c) swapping two numbers.
 * Student: Piyush Goel | Roll No: 2610990908 | Group: G15B
 * Course: Structured Programming Concepts (26CSE0105)
 * Compile: gcc Lab20_user_functions.c -o Lab20_user_functions -lm
 */
#include <stdio.h>

long factorial(int n);
int  isPrime(int n);
void swap(int *x, int *y);

int main(void)
{
    int n, a, b;

    printf("Enter a number: ");
    scanf("%d", &n);
    printf("Factorial of %d = %ld\n", n, factorial(n));
    printf("%d is %s\n", n, isPrime(n) ? "a prime number" : "not a prime number");

    printf("\nEnter two numbers to swap: ");
    scanf("%d %d", &a, &b);
    printf("Before swap: a = %d, b = %d\n", a, b);
    swap(&a, &b);
    printf("After swap : a = %d, b = %d\n", a, b);
    return 0;
}

long factorial(int n)
{
    long f = 1;
    for (int i = 2; i <= n; i++)
        f *= i;
    return f;
}

int isPrime(int n)
{
    if (n < 2) return 0;
    for (int i = 2; i * i <= n; i++)
        if (n % i == 0) return 0;
    return 1;
}

void swap(int *x, int *y)
{
    int temp = *x;
    *x = *y;
    *y = temp;
}
