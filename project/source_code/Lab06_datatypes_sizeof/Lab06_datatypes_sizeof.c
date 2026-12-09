/*
 * Lab 06 (Lectures 11-12) | CO2
 * Aim: Write a program to demonstrate different data types and type
 *      modifiers. Print sizes using sizeof() and perform sample arithmetic
 *      operations.
 * Student: Piyush Goel | Roll No: 2610990908 | Group: G15B
 * Course: Structured Programming Concepts (26CSE0105)
 * Compile: gcc Lab06_datatypes_sizeof.c -o Lab06_datatypes_sizeof -lm
 */
#include <stdio.h>

int main(void)
{
    printf("Size of char           : %zu byte\n", sizeof(char));
    printf("Size of short int      : %zu bytes\n", sizeof(short int));
    printf("Size of int            : %zu bytes\n", sizeof(int));
    printf("Size of unsigned int   : %zu bytes\n", sizeof(unsigned int));
    printf("Size of long int       : %zu bytes\n", sizeof(long int));
    printf("Size of long long int  : %zu bytes\n", sizeof(long long int));
    printf("Size of float          : %zu bytes\n", sizeof(float));
    printf("Size of double         : %zu bytes\n", sizeof(double));
    printf("Size of long double    : %zu bytes\n", sizeof(long double));

    int a = 17, b = 5;
    float x = 17.0f, y = 5.0f;
    unsigned short us = 65535;
    printf("\nInteger : %d + %d = %d, %d / %d = %d, %d %% %d = %d\n",
           a, b, a + b, a, b, a / b, a, b, a % b);
    printf("Float   : %.1f / %.1f = %.2f\n", x, y, x / y);
    printf("Max unsigned short = %hu\n", us);
    return 0;
}
