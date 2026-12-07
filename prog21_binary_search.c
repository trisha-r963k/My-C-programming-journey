/*
 * ============================================================================
 * Program 21: Binary Search in a Sorted Array
 * Assigned Date : 28 September 2026
 * Notebook Pages: 41-42
 *
 * Aim / Problem Statement:
 *    Write a C program to search for an element in a sorted array using binary search.
 *
 * Algorithm:
 *    Start.
 *    Declare sorted array arr[100], n, key, low = 0, high = n-1, mid, found = 0.
 *    Read size n, sorted array elements, and search key.
 *    While low <= high: mid = (low + high) / 2.
 *    If arr[mid] == key: print position, set found = 1, break.
 *    Else if arr[mid] < key: low = mid + 1.
 *    Else: high = mid - 1.
 *    If found == 0, print element not found. Stop.
 *
 * Sample Output Trace:
 * Enter number of elements: Enter 6 sorted elements:
 * Enter element to search: Element 44 found at position 4 (index 3).
 * ============================================================================
 */

#include <stdio.h>

int main() {
    int arr[100], n, i, key, low, high, mid, found = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d sorted elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter element to search: ");
    scanf("%d", &key);

    low = 0;
    high = n - 1;

    while (low <= high) {
        mid = (low + high) / 2;
        if (arr[mid] == key) {
            printf("Element %d found at position %d (index %d).\n", key, mid + 1, mid);
            found = 1;
            break;
        } else if (arr[mid] < key) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }

    if (!found) {
        printf("Element %d not found in the array.\n", key);
    }
    return 0;
}
