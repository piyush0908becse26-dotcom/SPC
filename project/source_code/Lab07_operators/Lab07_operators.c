/*
 * Lab 07 (Lectures 13-14) | CO2
 * Aim: Implement a program to perform arithmetic, relational, logical,
 *      assignment, increment/decrement, and bitwise operations. Display
 *      results clearly.
 * Student: Piyush Goel | Roll No: 2610990908 | Group: G15B
 * Course: Structured Programming Concepts (26CSE0105)
 * Compile: gcc Lab07_operators.c -o Lab07_operators -lm
 */
#include <stdio.h>

int main(void)
{
    int a, b;
    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);

    printf("\n-- Arithmetic --\n");
    printf("%d + %d = %d\n%d - %d = %d\n%d * %d = %d\n", a, b, a + b, a, b, a - b, a, b, a * b);
    printf("%d / %d = %d\n%d %% %d = %d\n", a, b, a / b, a, b, a % b);

    printf("\n-- Relational --\n");
    printf("a > b : %d\na < b : %d\na == b: %d\na != b: %d\n", a > b, a < b, a == b, a != b);

    printf("\n-- Logical --\n");
    printf("(a>0 && b>0): %d\n(a>0 || b>20): %d\n!(a>b): %d\n", a > 0 && b > 0, a > 0 || b > 20, !(a > b));

    printf("\n-- Assignment --\n");
    int c = a;
    c += b; printf("c += b -> %d\n", c);
    c -= b; printf("c -= b -> %d\n", c);
    c *= 2; printf("c *= 2 -> %d\n", c);

    printf("\n-- Increment / Decrement --\n");
    int x = a;
    printf("x++ gives %d, ", x++);
    printf("then x = %d\n", x);
    printf("++x gives %d\n", ++x);
    printf("x-- gives %d, ", x--);
    printf("then x = %d\n", x);

    printf("\n-- Bitwise --\n");
    printf("a & b  = %d\na | b  = %d\na ^ b  = %d\n~a     = %d\n", a & b, a | b, a ^ b, ~a);
    printf("a << 1 = %d\na >> 1 = %d\n", a << 1, a >> 1);
    return 0;
}
