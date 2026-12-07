/*
 * ============================================================================
 * Program 20: Linear Search in an Array
 * Assigned Date : 28 September 2026
 * Notebook Pages: 39-40
 *
 * Aim / Problem Statement:
 *    Write a C program to search for an element in an array using linear search.
 *
 * Algorithm:
 *    Start.
 *    Declare array arr[100], n, i, key, found = 0.
 *    Read array size n, elements, and search key.
 *    Loop i from 0 to n-1: if arr[i] == key, print found position and set found = 1, break.
 *    If found == 0, print element not found. Stop.
 *
 * Sample Output Trace:
 * Enter number of elements: Enter 5 elements:
 * Enter element to search: Element 12 found at position 3 (index 2).
 * ============================================================================
 */

#include <stdio.h>

int main() {
    int arr[100], n, i, key, found = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter element to search: ");
    scanf("%d", &key);

    for (i = 0; i < n; i++) {
        if (arr[i] == key) {
            printf("Element %d found at position %d (index %d).\n", key, i + 1, i);
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("Element %d not found in the array.\n", key);
    }
    return 0;
}
