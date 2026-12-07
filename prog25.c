/*
 * ============================================================================
 * Program 25: Interchange Two Numbers Using Call by Reference
 * Assigned Date : 7 October 2026
 * Notebook Pages: 49-50
 *
 * Aim / Problem Statement:
 *    Write a C program to interchange two numbers by passing their addresses to a function.
 *
 * Algorithm:
 *    Start.
 *    Define function swap(int *x, int *y) using pointer dereferencing to swap values.
 *    In main(): declare integer variables a and b.
 *    Read a and b, display values before swap.
 *    Call swap(&a, &b) passing memory addresses.
 *    Display swapped values of a and b. Stop.
 *
 * Sample Output Trace:
 * Enter first number (a): Enter second number (b):
 * Before Swapping: a = 15, b = 80
 * After Swapping: a = 80, b = 15
 * ============================================================================
 */

#include <stdio.h>

void swap(int *x, int *y) {
    int temp = *x;
    *x = *y;
    *y = temp;
}

int main() {
    int a, b;

    printf("Enter first number (a): ");
    scanf("%d", &a);
    printf("Enter second number (b): ");
    scanf("%d", &b);

    printf("\nBefore Swapping: a = %d, b = %d\n", a, b);
    swap(&a, &b);
    printf("After Swapping: a = %d, b = %d\n", a, b);
    return 0;
}
