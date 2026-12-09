/*
 * Lab 18 (Lectures 35-36) | CO3
 * Aim: Write programs for: (a) printing first 10 Fibonacci numbers, (b) sum
 *      of even numbers till N, (c) use break/continue/goto in a loop.
 * Student: Piyush Goel | Roll No: 2610990908 | Group: G15B
 * Course: Structured Programming Concepts (26CSE0105)
 * Compile: gcc Lab18_fib_even_jumps.c -o Lab18_fib_even_jumps -lm
 */
#include <stdio.h>

int main(void)
{
    int i, a = 0, b = 1, next, N, sum = 0;

    /* (a) first 10 Fibonacci numbers */
    printf("(a) First 10 Fibonacci numbers: ");
    for (i = 1; i <= 10; i++) {
        printf("%d ", a);
        next = a + b;  a = b;  b = next;
    }

    /* (b) sum of even numbers till N */
    printf("\n\n(b) Enter N: ");
    scanf("%d", &N);
    for (i = 1; i <= N; i++)
        if (i % 2 == 0)
            sum += i;
    printf("    Sum of even numbers till %d = %d\n", N, sum);

    /* (c) break, continue and goto */
    printf("\n(c) continue skips 3, break stops at 7: ");
    for (i = 1; i <= 10; i++) {
        if (i == 3) continue;
        if (i == 7) break;
        printf("%d ", i);
    }
    printf("\n    goto example: ");
    for (i = 1; i <= 10; i++) {
        if (i == 5) goto done;
        printf("%d ", i);
    }
done:
    printf("\n    Jumped out of the loop using goto at i = %d\n", i);
    return 0;
}
