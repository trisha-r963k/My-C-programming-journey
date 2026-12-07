/*
 * ============================================================================
 * Program 11: Factorial of a Number Using Loop
 * Assigned Date : 16 September 2026
 * Notebook Pages: 21-22
 *
 * Aim / Problem Statement:
 *    Write a C program to find the factorial of a number using a loop.
 *
 * Algorithm:
 *    Start.
 *    Declare integer n, i, and unsigned long long fact = 1.
 *    Read integer n.
 *    If n < 0, display error.
 *    Else, execute loop for i = 1 to n: fact = fact * i.
 *    Display factorial value. Stop.
 *
 * Sample Output Trace:
 * Enter a positive integer: Factorial of 6 = 720
 * ============================================================================
 */

#include <stdio.h>

int main() {
    int n, i;
    unsigned long long fact = 1;

    printf("Enter a positive integer: ");
    scanf("%d", &n);

    if (n < 0) {
        printf("Error: Factorial of a negative number doesn't exist.\n");
    } else {
        for (i = 1; i <= n; i++) {
            fact *= i;
        }
        printf("Factorial of %d = %llu\n", n, fact);
    }
    return 0;
}
