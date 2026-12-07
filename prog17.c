/*
 * ============================================================================
 * Program 17: Matrix Multiplication
 * Assigned Date : 23 September 2026
 * Notebook Pages: 33-34
 *
 * Aim / Problem Statement:
 *    Write a C program to multiply two matrices.
 *
 * Algorithm:
 *    Start.
 *    Declare matrices a[10][10], b[10][10], mult[10][10], r1, c1, r2, c2.
 *    Read dimensions (r1, c1) for A and (r2, c2) for B.
 *    If c1 != r2, display multiplication not possible and exit.
 *    Read elements of matrices A and B.
 *    For i = 0 to r1-1, j = 0 to c2-1: initialize mult[i][j] = 0; loop k = 0 to c1-1: mult[i][j] += a[i][k] * b[k][j].
 *    Print product matrix. Stop.
 *
 * Sample Output Trace:
 * Enter rows and columns of Matrix A: Enter rows and columns of Matrix B: Enter elements of Matrix A:
 * Enter elements of Matrix B:
 * Product Matrix:
 *   19   22 
 *   43   50 
 * ============================================================================
 */

#include <stdio.h>

int main() {
    int a[10][10], b[10][10], mult[10][10];
    int r1, c1, r2, c2, i, j, k;

    printf("Enter rows and columns of Matrix A: ");
    scanf("%d %d", &r1, &c1);
    printf("Enter rows and columns of Matrix B: ");
    scanf("%d %d", &r2, &c2);

    if (c1 != r2) {
        printf("Error: Matrix multiplication not possible (c1 must equal r2).\n");
        return 0;
    }

    printf("Enter elements of Matrix A:\n");
    for (i = 0; i < r1; i++)
        for (j = 0; j < c1; j++)
            scanf("%d", &a[i][j]);

    printf("Enter elements of Matrix B:\n");
    for (i = 0; i < r2; i++)
        for (j = 0; j < c2; j++)
            scanf("%d", &b[i][j]);

    for (i = 0; i < r1; i++) {
        for (j = 0; j < c2; j++) {
            mult[i][j] = 0;
            for (k = 0; k < c1; k++) {
                mult[i][j] += a[i][k] * b[k][j];
            }
        }
    }

    printf("Product Matrix:\n");
    for (i = 0; i < r1; i++) {
        for (j = 0; j < c2; j++) {
            printf("%4d ", mult[i][j]);
        }
        printf("\n");
    }
    return 0;
}
