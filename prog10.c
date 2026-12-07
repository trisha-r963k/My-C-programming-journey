/*
 * ============================================================================
 * Program 10: Sum and Average of Numbers from 1 to n
 * Assigned Date : 16 September 2026
 * Notebook Pages: 19-20
 *
 * Aim / Problem Statement:
 *    Write a C program to find the sum and average of numbers from 1 to n.
 *
 * Algorithm:
 *    Start.
 *    Declare integer variables n, i, and sum = 0, float avg.
 *    Read value of n.
 *    Loop i from 1 to n: sum = sum + i.
 *    Calculate avg = (float)sum / n.
 *    Display sum and average. Stop.
 *
 * Sample Output Trace:
 * Enter value of n: Sum of numbers from 1 to 10 = 55
 * Average = 5.50
 * ============================================================================
 */

#include <stdio.h>

int main() {
    int n, i, sum = 0;
    float avg;

    printf("Enter value of n: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        sum += i;
    }
    avg = (float)sum / n;

    printf("Sum of numbers from 1 to %d = %d\n", n, sum);
    printf("Average = %.2f\n", avg);
    return 0;
}
