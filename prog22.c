/*
 * ============================================================================
 * Program 22: Bubble Sort in Ascending Order
 * Assigned Date : 30 September 2026
 * Notebook Pages: 43-44
 *
 * Aim / Problem Statement:
 *    Write a C program to arrange array elements in ascending order using bubble sort.
 *
 * Algorithm:
 *    Start.
 *    Declare array arr[100], n, i, j, temp.
 *    Read size n and array elements.
 *    Outer loop i from 0 to n-2: Inner loop j from 0 to n-2-i.
 *    If arr[j] > arr[j+1]: swap arr[j] and arr[j+1] using temp.
 *    Print sorted array. Stop.
 *
 * Sample Output Trace:
 * Enter number of elements: Enter 5 elements:
 * Sorted array in ascending order: 12 22 25 34 64
 * ============================================================================
 */

#include <stdio.h>

int main() {
    int arr[100], n, i, j, temp;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - 1 - i; j++) {
            if (arr[j] > arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    printf("Sorted array in ascending order: ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    return 0;
}
