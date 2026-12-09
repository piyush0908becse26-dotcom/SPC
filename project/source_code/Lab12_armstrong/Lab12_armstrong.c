/*
 * Lab 12 (Lectures 23-24) | CO3
 * Aim: Create a program to check a number is Armstrong or not using for loop.
 * Student: Piyush Goel | Roll No: 2610990908 | Group: G15B
 * Course: Structured Programming Concepts (26CSE0105)
 * Compile: gcc Lab12_armstrong.c -o Lab12_armstrong -lm
 */
#include <stdio.h>

int main(void)
{
    int num, temp, digit, d = 0, sum = 0, i, p;

    printf("Enter a number: ");
    scanf("%d", &num);

    for (temp = num; temp != 0; temp /= 10)   /* count digits */
        d++;

    for (temp = num; temp != 0; temp /= 10) {
        digit = temp % 10;
        p = 1;
        for (i = 0; i < d; i++)
            p *= digit;
        sum += p;
    }

    if (sum == num)
        printf("%d is an Armstrong number.\n", num);
    else
        printf("%d is not an Armstrong number.\n", num);
    return 0;
}
