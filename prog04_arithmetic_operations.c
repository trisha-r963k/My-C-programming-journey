/*
 * ============================================================================
 * Program 04: Arithmetic Operations on Two Numbers
 * Assigned Date : 9 September 2026
 * Notebook Pages: 7-8
 *
 * Aim / Problem Statement:
 *    Write a C program to perform addition, subtraction, multiplication and division of two numbers.
 *
 * Algorithm:
 *    Start.
 *    Declare float variables num1, num2.
 *    Read num1 and num2 from the user using scanf().
 *    Calculate Addition (num1 + num2), Subtraction (num1 - num2), and Multiplication (num1 * num2).
 *    Check if num2 != 0; if true, calculate Division (num1 / num2); else display division by zero error.
 *    Print all calculated results. Stop.
 *
 * Sample Output Trace:
 * Enter first number: Enter second number: Addition = 25.00
 * Subtraction = 15.00
 * Multiplication = 100.00
 * Division = 4.00
 * ============================================================================
 */

#include <stdio.h>

int main() {
    float num1, num2;
    printf("Enter first number: ");
    scanf("%f", &num1);
    printf("Enter second number: ");
    scanf("%f", &num2);

    printf("Addition = %.2f\n", num1 + num2);
    printf("Subtraction = %.2f\n", num1 - num2);
    printf("Multiplication = %.2f\n", num1 * num2);
    if (num2 != 0) {
        printf("Division = %.2f\n", num1 / num2);
    } else {
        printf("Division by zero is not allowed.\n");
    }
    return 0;
}
