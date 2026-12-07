/*
 * ============================================================================
 * Program 05: Calculate Simple Interest
 * Assigned Date : 9 September 2026
 * Notebook Pages: 9-10
 *
 * Aim / Problem Statement:
 *    Write a C program to calculate simple interest by taking principal, rate and time as input.
 *
 * Algorithm:
 *    Start.
 *    Declare float variables principal, rate, time, simple_interest.
 *    Read principal, rate (in percentage), and time (in years).
 *    Calculate simple_interest = (principal * rate * time) / 100.
 *    Calculate total amount = principal + simple_interest.
 *    Display simple interest and total amount. Stop.
 *
 * Sample Output Trace:
 * Enter Principal amount: Enter Rate of interest (%): Enter Time period (in years): Simple Interest = 1000.00
 * Total Amount = 11000.00
 * ============================================================================
 */

#include <stdio.h>

int main() {
    float principal, rate, time, simple_interest;
    printf("Enter Principal amount: ");
    scanf("%f", &principal);
    printf("Enter Rate of interest (%%): ");
    scanf("%f", &rate);
    printf("Enter Time period (in years): ");
    scanf("%f", &time);

    simple_interest = (principal * rate * time) / 100.0;
    printf("Simple Interest = %.2f\n", simple_interest);
    printf("Total Amount = %.2f\n", principal + simple_interest);
    return 0;
}
