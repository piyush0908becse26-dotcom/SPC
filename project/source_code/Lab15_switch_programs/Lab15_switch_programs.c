/*
 * Lab 15 (Lectures 29-30) | CO3
 * Aim: Write the following programs using switch case statement: (i) To check
 *      that an input alphabet is vowel or consonant (ii) To check whether a
 *      number is positive, negative or zero.
 * Student: Piyush Goel | Roll No: 2610990908 | Group: G15B
 * Course: Structured Programming Concepts (26CSE0105)
 * Compile: gcc Lab15_switch_programs.c -o Lab15_switch_programs -lm
 */
#include <stdio.h>

int main(void)
{
    char ch;
    int n;

    printf("Enter an alphabet: ");
    scanf(" %c", &ch);

    switch (ch) {
        case 'a': case 'e': case 'i': case 'o': case 'u':
        case 'A': case 'E': case 'I': case 'O': case 'U':
            printf("%c is a vowel\n", ch);
            break;
        default:
            if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z'))
                printf("%c is a consonant\n", ch);
            else
                printf("%c is not an alphabet\n", ch);
    }

    printf("\nEnter a number: ");
    scanf("%d", &n);

    switch ((n > 0) - (n < 0)) {
        case 1:  printf("%d is positive\n", n); break;
        case -1: printf("%d is negative\n", n); break;
        case 0:  printf("The number is zero\n"); break;
    }
    return 0;
}
