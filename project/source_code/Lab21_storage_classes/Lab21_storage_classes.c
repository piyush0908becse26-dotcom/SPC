/*
 * Lab 21 (Lectures 41-42) | CO4
 * Aim: Experiment with auto, static, register, and extern variables.
 * Student: Piyush Goel | Roll No: 2610990908 | Group: G15B
 * Course: Structured Programming Concepts (26CSE0105)
 * Compile: gcc Lab21_storage_classes.c -o Lab21_storage_classes -lm
 */
#include <stdio.h>

int counter = 50;                 /* global variable, defined here */

void demo(void)
{
    auto int a = 0;               /* re-created on every call */
    static int s = 0;             /* initialised once, value retained */
    a++;
    s++;
    printf("auto a = %d, static s = %d\n", a, s);
}

int main(void)
{
    extern int counter;           /* refers to the global variable */
    register int i;               /* stored in a CPU register if possible */

    printf("extern counter = %d\n\n", counter);
    for (i = 1; i <= 3; i++) {
        printf("Call %d: ", i);
        demo();
    }
    counter += 10;
    printf("\ncounter after change = %d\n", counter);
    return 0;
}
