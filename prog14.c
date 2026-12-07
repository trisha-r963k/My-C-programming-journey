/*
 * ============================================================================
 * Program 14: Largest and Smallest Elements in 1D Array
 * Assigned Date : 21 September 2026
 * Notebook Pages: 27-28
 *
 * Aim / Problem Statement:
 *    Write a C program to find the largest and smallest elements in a one-dimensional array.
 *
 * Algorithm:
 *    Start.
 *    Declare array arr[100], n, i, max, min.
 *    Read size n and n elements into array.
 *    Initialize max = arr[0] and min = arr[0].
 *    Loop i from 1 to n-1: if arr[i] > max, set max = arr[i]; if arr[i] < min, set min = arr[i].
 *    Display max and min. Stop.
 *
 * Sample Output Trace:
 * Enter number of elements: Enter 5 elements:
 * Largest element = 89
 * Smallest element = 3
 * ============================================================================
 */

#include <stdio.h>

int main() {
    int arr[100], n, i, max, min;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    max = arr[0];
    min = arr[0];

    for (i = 1; i < n; i++) {
        if (arr[i] > max)
            max = arr[i];
        if (arr[i] < min)
            min = arr[i];
    }

    printf("Largest element = %d\n", max);
    printf("Smallest element = %d\n", min);
    return 0;
}
