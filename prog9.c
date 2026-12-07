/*
 * ============================================================================
 * Program 09: Simple Calculator Using Switch
 * Assigned Date : 14 September 2026
 * Notebook Pages: 17-18
 *
 * Aim / Problem Statement:
 *    Write a C program to create a simple calculator using switch.
 *
 * Algorithm:
 *    Start.
 *    Declare char operator and double variables num1, num2.
 *    Read operator character (+, -, *, /) and two numbers.
 *    Use switch(operator):
 *    Case '+': print num1 + num2; break.
 *    Case '-': print num1 - num2; break.
 *    Case '*': print num1 * num2; break.
 *    Case '/': check if num2 != 0, print num1 / num2; else print division by zero error; break.
 *    Default: print invalid operator error.
 *    Stop.
 *
 * Sample Output Trace:
 * Enter operator (+, -, *, /): Enter two operands: 14.00 * 6.00 = 84.00
 * ============================================================================
 */

#include <stdio.h>

int main() {
    char operator;
    double num1, num2;

    printf("Enter operator (+, -, *, /): ");
    scanf(" %c", &operator);
    printf("Enter two operands: ");
    scanf("%lf %lf", &num1, &num2);

    switch (operator) {
        case '+':
            printf("%.2lf + %.2lf = %.2lf\n", num1, num2, num1 + num2);
            break;
        case '-':
            printf("%.2lf - %.2lf = %.2lf\n", num1, num2, num1 - num2);
            break;
        case '*':
            printf("%.2lf * %.2lf = %.2lf\n", num1, num2, num1 * num2);
            break;
        case '/':
            if (num2 != 0)
                printf("%.2lf / %.2lf = %.2lf\n", num1, num2, num1 / num2);
            else
                printf("Error: Division by zero is undefined.\n");
            break;
        default:
            printf("Error: Invalid operator.\n");
    }
    return 0;
}
