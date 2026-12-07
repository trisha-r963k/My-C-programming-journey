/*
 * ============================================================================
 * Program 03: Display Asterisk Pattern
 * Assigned Date : 2 September 2026
 * Notebook Pages: 5-6
 *
 * Aim / Problem Statement:
 *    Write a C program to display a simple pattern using asterisks.
 *
 * Algorithm:
 *    Start.
 *    Initialize loop variables i, j and total rows = 4.
 *    Outer loop runs from i = 1 to 4 (controls line count).
 *    Inner loop runs from j = 1 to i, printing '*' without newline.
 *    Print newline '\n' after inner loop terminates.
 *    Repeat until all rows are displayed. Stop.
 *
 * Sample Output Trace:
 * *
 * **
 * ***
 * ****
 * ============================================================================
 */

#include <stdio.h>

int main() {
    int i, j, rows = 4;
    for (i = 1; i <= rows; i++) {
        for (j = 1; j <= i; j++) {
            printf("*");
        }
        printf("\n");
    }
    return 0;
}
