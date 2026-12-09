/*
 * Lab 03 (Lectures 5-6) | CO1
 * Aim: Write a program using macros and preprocessor directives. Use #define
 *      to create constants and include stdio.h. Demonstrate the effect of
 *      comments in your code.
 * Student: Piyush Goel | Roll No: 2610990908 | Group: G15B
 * Course: Structured Programming Concepts (26CSE0105)
 * Compile: gcc Lab03_macros_preprocessor.c -o Lab03_macros_preprocessor -lm
 */
#include <stdio.h>

#define PI 3.14159            /* symbolic constant */
#define COLLEGE "Chitkara University"
#define SQUARE(x) ((x) * (x)) /* macro with argument */
#define MAX(a, b) ((a) > (b) ? (a) : (b))

int main(void)
{
    float r = 5.0;
    printf("College : %s\n", COLLEGE);
    printf("Radius  : %.1f\n", r);
    printf("Area    : %.2f\n", PI * SQUARE(r));
    printf("Max of 12 and 20 = %d\n", MAX(12, 20));

    // printf("This line is commented, so it will not execute\n");
    /* printf("This line is also ignored\n"); */
    printf("Commented statements are not executed.\n");
    return 0;
}
