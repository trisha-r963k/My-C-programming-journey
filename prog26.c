/*
 * ============================================================================
 * Program 26: Sum and Largest Element of Array via Function
 * Assigned Date : 7 October 2026
 * Notebook Pages: 51-52
 *
 * Aim / Problem Statement:
 *    Write a C program to find the sum and largest element of an array by passing the array to a function.
 *
 * Algorithm:
 *    Start.
 *    Define function findSum(int arr[], int size) to calculate and return array sum.
 *    Define function findMax(int arr[], int size) to find and return maximum element.
 *    In main(): read array size and elements.
 *    Call findSum() and findMax() passing the array.
 *    Print returned sum and largest element. Stop.
 *
 * Sample Output Trace:
 * Enter number of elements: Enter 5 elements:
 * Sum of elements = 210
 * Largest element = 92
 * ============================================================================
 */

#include <stdio.h>

int findSum(int arr[], int size) {
    int sum = 0, i;
    for (i = 0; i < size; i++) {
        sum += arr[i];
    }
    return sum;
}

int findMax(int arr[], int size) {
    int max = arr[0], i;
    for (i = 1; i < size; i++) {
        if (arr[i] > max)
            max = arr[i];
    }
    return max;
}

int main() {
    int arr[100], n, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Sum of elements = %d\n", findSum(arr, n));
    printf("Largest element = %d\n", findMax(arr, n));
    return 0;
}
