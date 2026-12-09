/*
 * Lab 30 (Lectures 59-60) | CO6
 * Aim: Write a menu driven program to show the use of in-built string
 *      functions like strlen, strcat, strcpy, strcmp, strrev etc.
 * Student: Piyush Goel | Roll No: 2610990908 | Group: G15B
 * Course: Structured Programming Concepts (26CSE0105)
 * Compile: gcc Lab30_string_menu.c -o Lab30_string_menu -lm
 */
#include <stdio.h>
#include <string.h>

void reverse(char s[])                 /* replacement for strrev() */
{
    int i, j = strlen(s) - 1;
    char t;
    for (i = 0; i < j; i++, j--) {
        t = s[i]; s[i] = s[j]; s[j] = t;
    }
}

int main(void)
{
    char s1[100], s2[100], copy[100];
    int choice;

    printf("Enter first string : ");
    scanf("%s", s1);
    printf("Enter second string: ");
    scanf("%s", s2);

    do {
        printf("\n1.strlen 2.strcpy 3.strcat 4.strcmp 5.reverse 6.Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Length of \"%s\" = %zu\n", s1, strlen(s1));
                break;
            case 2:
                strcpy(copy, s1);
                printf("Copied string = %s\n", copy);
                break;
            case 3:
                strcpy(copy, s1);
                strcat(copy, s2);
                printf("Concatenated  = %s\n", copy);
                break;
            case 4:
                if (strcmp(s1, s2) == 0)
                    printf("Strings are equal\n");
                else
                    printf("Strings are not equal (strcmp = %d)\n", strcmp(s1, s2));
                break;
            case 5:
                strcpy(copy, s1);
                reverse(copy);
                printf("Reverse of \"%s\" = %s\n", s1, copy);
                break;
            case 6:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid choice!\n");
        }
    } while (choice != 6);
    return 0;
}
