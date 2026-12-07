/*
 * ============================================================================
 * Program 16: Matrix Addition
 * Assigned Date : 23 September 2026
 * Notebook Pages: 31-32
 *
 * Aim / Problem Statement:
 *    Write a C program to add two matrices.
 *
 * Algorithm:
 *    Start.
 *    Declare matrices a[10][10], b[10][10], sum[10][10], rows, cols, i, j.
 *    Read rows and columns.
 *    Read elements of matrix A and matrix B using nested loops.
 *    Compute sum[i][j] = a[i][j] + b[i][j] for each row i and col j.
 *    Print resulting sum matrix in tabular layout. Stop.
 *
 * Sample Output Trace:
 * Enter rows and columns: Enter elements of Matrix A:
 * Enter elements of Matrix B:
 * Sum of the two matrices:
 *    6    8 
 *   10   12 
 * ============================================================================
 */

#include <stdio.h>

int main() {
    int a[10][10], b[10][10], sum[10][10];
    int rows, cols, i, j;

    printf("Enter rows and columns: ");
    scanf("%d %d", &rows, &cols);

    printf("Enter elements of Matrix A:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    printf("Enter elements of Matrix B:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            scanf("%d", &b[i][j]);
        }
    }

    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            sum[i][j] = a[i][j] + b[i][j];
        }
    }

    printf("Sum of the two matrices:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            printf("%4d ", sum[i][j]);
        }
        printf("\n");
    }
    return 0;
}
