/*
 * Lab 26 (Lectures 51-52) | CO6
 * Aim: Implement a structure for student details. Store multiple students in
 *      an array and display their information.
 * Student: Piyush Goel | Roll No: 2610990908 | Group: G15B
 * Course: Structured Programming Concepts (26CSE0105)
 * Compile: gcc Lab26_struct_student.c -o Lab26_struct_student -lm
 */
#include <stdio.h>

struct Student {
    int   roll;
    char  name[30];
    float marks;
};

int main(void)
{
    struct Student s[5];
    int n, i;

    printf("Enter number of students: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Student %d - roll, name, marks: ", i + 1);
        scanf("%d %s %f", &s[i].roll, s[i].name, &s[i].marks);
    }

    printf("\n%-6s %-12s %-6s\n", "Roll", "Name", "Marks");
    printf("---------------------------\n");
    for (i = 0; i < n; i++)
        printf("%-6d %-12s %-6.1f\n", s[i].roll, s[i].name, s[i].marks);
    return 0;
}
