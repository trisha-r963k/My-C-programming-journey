/*
 * ============================================================================
 * Program 07: Check Whether a Number is Even or Odd
 * Assigned Date : 14 September 2026
 * Notebook Pages: 13-14
 *
 * Aim / Problem Statement:
 *    Write a C program to check whether a number is even or odd.
 *
 * Algorithm:
 *    Start.
 *    Declare integer variable num.
 *    Read num from the user.
 *    Check condition (num % 2 == 0).
 *    If true, print that num is Even.
 *    Else, print that num is Odd.
 *    Stop.
 *
 * Sample Output Trace:
 * Enter an integer: 27 is Odd.
 * ============================================================================
 */

#include <stdio.h>

int main() {
    int num;
    printf("Enter an integer: ");
    scanf("%d", &num);

    if (num % 2 == 0) {
        printf("%d is Even.\n", num);
    } else {
        printf("%d is Odd.\n", num);
    }
    return 0;
}
