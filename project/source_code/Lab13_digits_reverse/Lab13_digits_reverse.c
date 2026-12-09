/*
 * Lab 13 (Lectures 25-26) | CO3
 * Aim: Create a program to count the digits in a number and then print the
 *      reverse of the number also.
 * Student: Piyush Goel | Roll No: 2610990908 | Group: G15B
 * Course: Structured Programming Concepts (26CSE0105)
 * Compile: gcc Lab13_digits_reverse.c -o Lab13_digits_reverse -lm
 */
#include <stdio.h>

int main(void)
{
    int n, temp, digit, count = 0, rev = 0;

    printf("Enter a number: ");
    scanf("%d", &n);
    temp = n;

    while (temp != 0) {
        digit = temp % 10;
        rev = rev * 10 + digit;
        count++;
        temp /= 10;
    }

    printf("Number of digits = %d\n", count);
    printf("Reverse of %d    = %d\n", n, rev);
    return 0;
}
