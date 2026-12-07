/*
 * ============================================================================
 * Program 08: Find the Greatest of Three Numbers
 * Assigned Date : 14 September 2026
 * Notebook Pages: 15-16
 *
 * Aim / Problem Statement:
 *    Write a C program to find the greatest of three numbers.
 *
 * Algorithm:
 *    Start.
 *    Declare integer variables a, b, c.
 *    Read three integers a, b, c.
 *    If (a >= b && a >= c), a is the greatest.
 *    Else if (b >= a && b >= c), b is the greatest.
 *    Else, c is the greatest.
 *    Print the greatest number. Stop.
 *
 * Sample Output Trace:
 * Enter three numbers: The greatest number is 89
 * ============================================================================
 */

#include <stdio.h>

int main() {
    int a, b, c;
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    if (a >= b && a >= c) {
        printf("The greatest number is %d\n", a);
    } else if (b >= a && b >= c) {
        printf("The greatest number is %d\n", b);
    } else {
        printf("The greatest number is %d\n", c);
    }
    return 0;
}
