/*
 * Lab 08 (Lectures 15-16) | CO2
 * Aim: Write a program using ternary operator to find the maximum of three
 *      numbers. Perform type casting between int, float, and char types.
 * Student: Piyush Goel | Roll No: 2610990908 | Group: G15B
 * Course: Structured Programming Concepts (26CSE0105)
 * Compile: gcc Lab08_ternary_typecasting.c -o Lab08_ternary_typecasting -lm
 */
#include <stdio.h>

int main(void)
{
    int a, b, c, max;
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum of %d, %d and %d is %d\n", a, b, c, max);

    /* Type casting */
    int x = 7, y = 2;
    float f = 9.75f;
    char ch = 'A';

    printf("\nWithout cast : %d / %d = %d\n", x, y, x / y);
    printf("With cast    : (float)%d / %d = %.2f\n", x, y, (float)x / y);
    printf("float to int : (int)%.2f = %d\n", f, (int)f);
    printf("char to int  : '%c' = %d\n", ch, (int)ch);
    printf("int to char  : 98 = '%c'\n", (char)98);
    printf("int to float : %d = %.1f\n", x, (float)x);
    return 0;
}
