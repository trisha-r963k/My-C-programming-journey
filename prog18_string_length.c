/*
 * ============================================================================
 * Program 18: Length of a String Without Using strlen()
 * Assigned Date : 23 September 2026
 * Notebook Pages: 35-36
 *
 * Aim / Problem Statement:
 *    Write a C program to find the length of a string without using strlen().
 *
 * Algorithm:
 *    Start.
 *    Declare char array str[100], integer length = 0.
 *    Read string using scanf().
 *    While str[length] != '\0': increment length.
 *    Display calculated string length. Stop.
 *
 * Sample Output Trace:
 * Enter a string: Length of the string = 11
 * ============================================================================
 */

#include <stdio.h>

int main() {
    char str[100];
    int length = 0;

    printf("Enter a string: ");
    scanf("%99s", str);

    while (str[length] != '\0') {
        length++;
    }

    printf("Length of the string = %d\n", length);
    return 0;
}
