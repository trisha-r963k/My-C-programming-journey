/*
 * ============================================================================
 * Program 13: Sum and Average of 1D Array Elements
 * Assigned Date : 21 September 2026
 * Notebook Pages: 25-26
 *
 * Aim / Problem Statement:
 *    Write a C program to find the sum and average of the elements of a one-dimensional array.
 *
 * Algorithm:
 *    Start.
 *    Declare 1D array arr[100], n, i, sum = 0, float avg.
 *    Read size of array n.
 *    Read n elements into array using loop from i = 0 to n-1.
 *    In loop, compute sum = sum + arr[i].
 *    Compute avg = (float)sum / n.
 *    Display sum and average. Stop.
 *
 * Sample Output Trace:
 * Enter the number of elements: Enter 5 elements:
 * Sum = 100
 * Average = 20.00
 * ============================================================================
 */

#include <stdio.h>

int main() {
    int arr[100], n, i, sum = 0;
    float avg;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        sum += arr[i];
    }

    avg = (float)sum / n;
    printf("Sum = %d\n", sum);
    printf("Average = %.2f\n", avg);
    return 0;
}
