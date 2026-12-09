/*
 * Lab 27 (Lectures 53-54) | CO6
 * Aim: Create a program to add two distances in inch & feet using the concept
 *      of structures.
 * Student: Piyush Goel | Roll No: 2610990908 | Group: G15B
 * Course: Structured Programming Concepts (26CSE0105)
 * Compile: gcc Lab27_struct_distance.c -o Lab27_struct_distance -lm
 */
#include <stdio.h>

struct Distance {
    int feet;
    int inch;
};

int main(void)
{
    struct Distance d1, d2, sum;

    printf("Enter first distance (feet inch): ");
    scanf("%d %d", &d1.feet, &d1.inch);
    printf("Enter second distance (feet inch): ");
    scanf("%d %d", &d2.feet, &d2.inch);

    sum.feet = d1.feet + d2.feet;
    sum.inch = d1.inch + d2.inch;

    if (sum.inch >= 12) {
        sum.feet += sum.inch / 12;
        sum.inch  = sum.inch % 12;
    }

    printf("Sum of distances = %d feet %d inch\n", sum.feet, sum.inch);
    return 0;
}
