/*
 * ============================================================================
 * Program 19: Compare Two Strings Without Using strcmp()
 * Assigned Date : 23 September 2026
 * Notebook Pages: 37-38
 *
 * Aim / Problem Statement:
 *    Write a C program to compare two strings without using strcmp().
 *
 * Algorithm:
 *    Start.
 *    Declare strings str1[100], str2[100], i = 0, flag = 0.
 *    Read str1 and str2.
 *    While str1[i] != '\0' or str2[i] != '\0': if str1[i] != str2[i], set flag = 1 and break; increment i.
 *    If flag == 0, print strings are equal; else print strings are not equal. Stop.
 *
 * Sample Output Trace:
 * Enter first string: Enter second string: Strings are equal.
 * ============================================================================
 */

#include <stdio.h>

int main() {
    char str1[100], str2[100];
    int i = 0, flag = 0;

    printf("Enter first string: ");
    scanf("%99s", str1);
    printf("Enter second string: ");
    scanf("%99s", str2);

    while (str1[i] != '\0' || str2[i] != '\0') {
        if (str1[i] != str2[i]) {
            flag = 1;
            break;
        }
        i++;
    }

    if (flag == 0) {
        printf("Strings are equal.\n");
    } else {
        printf("Strings are not equal.\n");
    }
    return 0;
}
