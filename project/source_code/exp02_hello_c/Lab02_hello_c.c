/*
 * Lab 02 (Lectures 3-4) | CO1
 * Aim: Write a simple C program to print "Hello, C!" on the screen. Include
 *      comments, experiment with main() function and basic syntax. Compile
 *      and run the program.
 * Student: Piyush Goel | Roll No: 2610990908 | Group: G15B
 * Course: Structured Programming Concepts (26CSE0105)
 * Compile: gcc Lab02_hello_c.c -o Lab02_hello_c -lm
 */
/* Program: Hello, C!
   Purpose: Demonstrate comments, main() and basic syntax */
#include <stdio.h>

int main(void)               // execution starts here
{
    printf("Hello, C!\n");   // prints text and moves to a new line
    printf("Welcome\tto\tC Programming\n");   // \t gives a tab space
    printf("This is my first \"C\" program.\n");
    return 0;                // 0 = successful termination
}
