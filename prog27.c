/*
 * ============================================================================
 * Program 27: Factorial of a Number Using Recursion
 * Assigned Date : 28 October 2026
 * Notebook Pages: 53-54
 *
 * Aim / Problem Statement:
 *    Write a C program to find the factorial of a number using recursion.
 *
 * Algorithm:
 *    Start.
 *    Define recursive function factorial(int n): if n <= 1 return 1; else return n * factorial(n - 1).
 *    In main(): read non-negative integer num.
 *    Call factorial(num) and print result. Stop.
 *
 * Sample Output Trace:
 * Enter a non-negative integer: Factorial of 5 = 120
 * ============================================================================
 */

#include <stdio.h>

unsigned long long factorial(int n) {
    if (n == 0 || n == 1)
        return 1;
    return n * factorial(n - 1);
}

int main() {
    int num;

    printf("Enter a non-negative integer: ");
    scanf("%d", &num);

    if (num < 0) {
        printf("Error: Factorial of a negative number is undefined.\n");
    } else {
        printf("Factorial of %d = %llu\n", num, factorial(num));
    }
    return 0;
}
