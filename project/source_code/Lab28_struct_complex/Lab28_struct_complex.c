/*
 * Lab 28 (Lectures 55-56) | CO6
 * Aim: Create a program to add two complex numbers using the concept of
 *      structures in C.
 * Student: Piyush Goel | Roll No: 2610990908 | Group: G15B
 * Course: Structured Programming Concepts (26CSE0105)
 * Compile: gcc Lab28_struct_complex.c -o Lab28_struct_complex -lm
 */
#include <stdio.h>

struct Complex {
    float real;
    float imag;
};

struct Complex add(struct Complex x, struct Complex y)
{
    struct Complex r;
    r.real = x.real + y.real;
    r.imag = x.imag + y.imag;
    return r;
}

int main(void)
{
    struct Complex c1, c2, result;

    printf("Enter real and imaginary part of first number: ");
    scanf("%f %f", &c1.real, &c1.imag);
    printf("Enter real and imaginary part of second number: ");
    scanf("%f %f", &c2.real, &c2.imag);

    result = add(c1, c2);
    printf("(%.1f + %.1fi) + (%.1f + %.1fi) = %.1f + %.1fi\n",
           c1.real, c1.imag, c2.real, c2.imag, result.real, result.imag);
    return 0;
}
