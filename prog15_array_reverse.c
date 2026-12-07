/*
 * ============================================================================
 * Program 15: Reverse Elements of 1D Array
 * Assigned Date : 21 September 2026
 * Notebook Pages: 29-30
 *
 * Aim / Problem Statement:
 *    Write a C program to reverse the elements of a one-dimensional array.
 *
 * Algorithm:
 *    Start.
 *    Declare array arr[100], n, i, temp.
 *    Read size n and elements of array.
 *    Loop i from 0 to (n/2 - 1): swap arr[i] and arr[n - 1 - i] using temp.
 *    Display reversed array elements. Stop.
 *
 * Sample Output Trace:
 * Enter number of elements: Enter 5 elements:
 * Reversed array: 50 40 30 20 10
 * ============================================================================
 */

#include <stdio.h>

int main() {
    int arr[100], n, i, temp;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    for (i = 0; i < n / 2; i++) {
        temp = arr[i];
        arr[i] = arr[n - 1 - i];
        arr[n - 1 - i] = temp;
    }

    printf("Reversed array: ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    return 0;
}
