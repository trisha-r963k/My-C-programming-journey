/*
 * ============================================================================
 * Program 12: Fibonacci Series Generation Using Loop
 * Assigned Date : 16 September 2026
 * Notebook Pages: 23-24
 *
 * Aim / Problem Statement:
 *    Write a C program to generate the Fibonacci series using a loop.
 *
 * Algorithm:
 *    Start.
 *    Declare variables n, t1 = 0, t2 = 1, nextTerm, i.
 *    Read number of terms n.
 *    Loop i from 1 to n: print t1, nextTerm = t1 + t2, t1 = t2, t2 = nextTerm.
 *    Stop.
 *
 * Sample Output Trace:
 * Enter the number of terms: Fibonacci Series: 0 1 1 2 3 5 8 13
 * ============================================================================
 */

#include <stdio.h>

int main() {
    int n, t1 = 0, t2 = 1, nextTerm, i;

    printf("Enter the number of terms: ");
    scanf("%d", &n);

    printf("Fibonacci Series: ");
    for (i = 1; i <= n; i++) {
        printf("%d ", t1);
        nextTerm = t1 + t2;
        t1 = t2;
        t2 = nextTerm;
    }
    printf("\n");
    return 0;
}
