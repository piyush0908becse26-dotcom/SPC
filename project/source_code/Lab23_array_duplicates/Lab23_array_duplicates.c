/*
 * Lab 23 (Lectures 45-46) | CO5
 * Aim: Practice while an array of integers is given, find all duplicates in
 *      the array.
 * Student: Piyush Goel | Roll No: 2610990908 | Group: G15B
 * Course: Structured Programming Concepts (26CSE0105)
 * Compile: gcc Lab23_array_duplicates.c -o Lab23_array_duplicates -lm
 */
#include <stdio.h>

int main(void)
{
    int a[50], n, i, j, found = 0, printed;

    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Duplicate elements: ");
    for (i = 0; i < n; i++) {
        printed = 0;
        for (j = 0; j < i; j++)          /* already reported earlier? */
            if (a[j] == a[i]) { printed = 1; break; }
        if (printed) continue;

        for (j = i + 1; j < n; j++)
            if (a[i] == a[j]) {
                printf("%d ", a[i]);
                found = 1;
                break;
            }
    }
    if (!found)
        printf("None");
    printf("\n");
    return 0;
}
