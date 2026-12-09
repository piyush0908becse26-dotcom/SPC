/*
 * Lab 04 (Lectures 7-8) | CO1
 * Aim: Write a C program to take user input of name, age, and marks in three
 *      subjects. Print the details in a formatted way.
 * Student: Piyush Goel | Roll No: 2610990908 | Group: G15B
 * Course: Structured Programming Concepts (26CSE0105)
 * Compile: gcc Lab04_student_input.c -o Lab04_student_input -lm
 */
#include <stdio.h>

int main(void)
{
    char name[50];
    int age;
    float m1, m2, m3, total, percentage;

    printf("Enter name: ");
    scanf("%[^\n]", name);
    printf("Enter age: ");
    scanf("%d", &age);
    printf("Enter marks in three subjects: ");
    scanf("%f %f %f", &m1, &m2, &m3);

    total = m1 + m2 + m3;
    percentage = total / 3;

    printf("\n------ STUDENT DETAILS ------\n");
    printf("%-12s: %s\n", "Name", name);
    printf("%-12s: %d\n", "Age", age);
    printf("%-12s: %.2f, %.2f, %.2f\n", "Marks", m1, m2, m3);
    printf("%-12s: %.2f\n", "Total", total);
    printf("%-12s: %.2f%%\n", "Percentage", percentage);
    return 0;
}
