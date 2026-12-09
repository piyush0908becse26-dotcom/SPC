/*
 * Lab 10 (Lectures 19-20) | CO3
 * Aim: Create a program that calculates grades based on marks using if-else
 *      and else-if ladder. Implement a switch-case for displaying grade
 *      remarks.
 * Student: Piyush Goel | Roll No: 2610990908 | Group: G15B
 * Course: Structured Programming Concepts (26CSE0105)
 * Compile: gcc Lab10_grade_if_switch.c -o Lab10_grade_if_switch -lm
 */
#include <stdio.h>

int main(void)
{
    int marks;
    char grade;

    printf("Enter marks (0-100): ");
    scanf("%d", &marks);

    if (marks > 100 || marks < 0)
        grade = 'X';
    else if (marks >= 90)
        grade = 'A';
    else if (marks >= 75)
        grade = 'B';
    else if (marks >= 60)
        grade = 'C';
    else if (marks >= 40)
        grade = 'D';
    else
        grade = 'F';

    printf("Marks = %d, Grade = %c\n", marks, grade);

    switch (grade) {
        case 'A': printf("Remarks: Outstanding\n");     break;
        case 'B': printf("Remarks: Very Good\n");        break;
        case 'C': printf("Remarks: Good\n");             break;
        case 'D': printf("Remarks: Satisfactory\n");     break;
        case 'F': printf("Remarks: Fail, work harder\n"); break;
        default : printf("Remarks: Invalid marks\n");
    }
    return 0;
}
