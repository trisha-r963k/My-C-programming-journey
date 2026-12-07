/*
 * ============================================================================
 * Program 24: Add Two Numbers Using User-Defined Function
 * Assigned Date : 7 October 2026
 * Notebook Pages: 47-48
 *
 * Aim / Problem Statement:
 *    Write a C program to add two numbers using a user-defined function.
 *
 * Algorithm:
 *    Start.
 *    Define function add(int a, int b) that returns (a + b).
 *    In main(): declare num1, num2, sum.
 *    Read num1 and num2.
 *    Call add(num1, num2) and assign result to sum.
 *    Print sum. Stop.
 *
 * Sample Output Trace:
 * Enter two integers: Sum of 25 and 47 = 72
 * ============================================================================
 */

#include <stdio.h>

int add(int a, int b) {
    return a + b;
}

int main() {
    int num1, num2, sum;

    printf("Enter two integers: ");
    scanf("%d %d", &num1, &num2);

    sum = add(num1, num2);
    printf("Sum of %d and %d = %d\n", num1, num2, sum);
    return 0;
}
