/*
 * Lab 05 (Lectures 9-10) | CO2
 * Aim: Declare variables of different types (int, float, char) and constants.
 *      Assign values and print them. Experiment with naming conventions and
 *      scope.
 * Student: Piyush Goel | Roll No: 2610990908 | Group: G15B
 * Course: Structured Programming Concepts (26CSE0105)
 * Compile: gcc Lab05_variables_scope.c -o Lab05_variables_scope -lm
 */
#include <stdio.h>

#define TAX_RATE 0.18          /* constant using #define */
int global_count = 100;        /* global variable */

int main(void)
{
    int student_age = 18;          /* snake_case naming */
    float cgpa = 8.75f;
    char grade = 'A';
    const int MAX_MARKS = 100;     /* constant using const */

    printf("Age        = %d\n", student_age);
    printf("CGPA       = %.2f\n", cgpa);
    printf("Grade      = %c\n", grade);
    printf("Max marks  = %d\n", MAX_MARKS);
    printf("Tax rate   = %.2f\n", TAX_RATE);
    printf("Global     = %d\n", global_count);

    int x = 10;                    /* outer scope */
    {
        int x = 20;                /* inner scope hides outer x */
        printf("Inner x    = %d\n", x);
    }
    printf("Outer x    = %d\n", x);
    return 0;
}
