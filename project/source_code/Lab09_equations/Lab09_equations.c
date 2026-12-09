/*
 * Lab 09 (Lectures 17-18) | CO2
 * Aim: Write a program to evaluate each of the following equations. (i) V = u
 *      + at  (ii) S = ut + 1/2at^2  (iii) T = 2*a + √b + 9c  (iv) H = √(b^2 +
 *      p^2)
 * Student: Piyush Goel | Roll No: 2610990908 | Group: G15B
 * Course: Structured Programming Concepts (26CSE0105)
 * Compile: gcc Lab09_equations.c -o Lab09_equations -lm
 */
#include <stdio.h>
#include <math.h>

int main(void)
{
    float u, a, t, b, c, p;
    float V, S, T, H;

    printf("Enter u, a and t: ");
    scanf("%f %f %f", &u, &a, &t);
    V = u + a * t;
    S = u * t + 0.5f * a * t * t;
    printf("(i)   V = u + at           = %.2f\n", V);
    printf("(ii)  S = ut + 1/2 at^2    = %.2f\n", S);

    printf("\nEnter a, b and c: ");
    scanf("%f %f %f", &a, &b, &c);
    T = 2 * a + sqrt(b) + 9 * c;
    printf("(iii) T = 2a + sqrt(b) + 9c = %.2f\n", T);

    printf("\nEnter b and p: ");
    scanf("%f %f", &b, &p);
    H = sqrt(b * b + p * p);
    printf("(iv)  H = sqrt(b^2 + p^2)   = %.2f\n", H);
    return 0;
}
