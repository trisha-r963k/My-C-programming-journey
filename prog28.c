/*
 * ============================================================================
 * Program 28: Fibonacci Series Generation Using Recursion
 * Assigned Date : 28 October 2026
 * Notebook Pages: 55-56
 *
 * Aim / Problem Statement:
 *    Write a C program to generate the Fibonacci series using recursion.
 *
 * Algorithm:
 *    Start.
 *    Define recursive function fibonacci(int n): if n == 0 return 0; if n == 1 return 1; else return fibonacci(n-1) + fibonacci(n-2).
 *    In main(): read number of terms n.
 *    Loop i from 0 to n-1: call fibonacci(i) and print value.
 *    Stop.
 *
 * Sample Output Trace:
 * Enter number of terms: Fibonacci Series: 0 1 1 2 3 5 8
 * ============================================================================
 */

#include <stdio.h>

int fibonacci(int n) {
    if (n == 0)
        return 0;
    else if (n == 1)
        return 1;
    else
        return fibonacci(n - 1) + fibonacci(n - 2);
}

int main() {
    int n, i;

    printf("Enter number of terms: ");
    scanf("%d", &n);

    printf("Fibonacci Series: ");
    for (i = 0; i < n; i++) {
        printf("%d ", fibonacci(i));
    }
    printf("\n");
    return 0;
}
