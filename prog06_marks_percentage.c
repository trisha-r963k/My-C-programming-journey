/*
 * ============================================================================
 * Program 06: Calculate Total, Average and Percentage of Five Subjects
 * Assigned Date : 9 September 2026
 * Notebook Pages: 11-12
 *
 * Aim / Problem Statement:
 *    Write a C program to take marks obtained in five subjects and calculate the total marks, average marks and percentage.
 *
 * Algorithm:
 *    Start.
 *    Declare variables for five subject marks m1, m2, m3, m4, m5.
 *    Read marks of five subjects.
 *    Calculate total = m1 + m2 + m3 + m4 + m5.
 *    Calculate average = total / 5.0.
 *    Calculate percentage = (total / 500.0) * 100.0.
 *    Display total, average, and percentage. Stop.
 *
 * Sample Output Trace:
 * Enter marks obtained in five subjects (out of 100):
 * Total Marks = 433.00 / 500.00
 * Average Marks = 86.60
 * Percentage = 86.60%
 * ============================================================================
 */

#include <stdio.h>

int main() {
    float m1, m2, m3, m4, m5;
    float total, average, percentage;

    printf("Enter marks obtained in five subjects (out of 100):\n");
    scanf("%f %f %f %f %f", &m1, &m2, &m3, &m4, &m5);

    total = m1 + m2 + m3 + m4 + m5;
    average = total / 5.0;
    percentage = (total / 500.0) * 100.0;

    printf("Total Marks = %.2f / 500.00\n", total);
    printf("Average Marks = %.2f\n", average);
    printf("Percentage = %.2f%%\n", percentage);
    return 0;
}
