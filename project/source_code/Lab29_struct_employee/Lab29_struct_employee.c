/*
 * Lab 29 (Lectures 57-58) | CO6
 * Aim: Implement in C to store the information of five employees using both
 *      concepts i.e. array of structure and array within structure.
 * Student: Piyush Goel | Roll No: 2610990908 | Group: G15B
 * Course: Structured Programming Concepts (26CSE0105)
 * Compile: gcc Lab29_struct_employee.c -o Lab29_struct_employee -lm
 */
#include <stdio.h>

struct Employee {
    int   id;
    char  name[20];        /* array within structure */
    float salary[3];       /* array within structure */
};

int main(void)
{
    struct Employee emp[5];    /* array of structure */
    int i, j;
    float sum;

    for (i = 0; i < 5; i++) {
        printf("Employee %d - id, name, 3 salaries: ", i + 1);
        scanf("%d %s", &emp[i].id, emp[i].name);
        for (j = 0; j < 3; j++)
            scanf("%f", &emp[i].salary[j]);
    }

    printf("\n%-5s %-10s %-9s %-9s %-9s %-9s\n",
           "ID", "Name", "Month1", "Month2", "Month3", "Average");
    for (i = 0; i < 5; i++) {
        sum = 0;
        printf("%-5d %-10s", emp[i].id, emp[i].name);
        for (j = 0; j < 3; j++) {
            printf(" %-9.0f", emp[i].salary[j]);
            sum += emp[i].salary[j];
        }
        printf(" %-9.1f\n", sum / 3);
    }
    return 0;
}
