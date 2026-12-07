/*
 * ============================================================================
 * Program 23: Bisection Method for x³ − x − 2 = 0
 * Assigned Date : 30 September 2026
 * Notebook Pages: 45-46
 *
 * Aim / Problem Statement:
 *    Write a C program to find an approximate root of x³ − x − 2 = 0 using the bisection method.
 *
 * Algorithm:
 *    Start.
 *    Define function f(x) = x^3 - x - 2.
 *    Read initial guesses a and b such that f(a) * f(b) < 0.
 *    Set desired tolerance eps = 0.0001.
 *    Compute midpoint c = (a + b) / 2.
 *    If |f(c)| < eps or (b - a)/2 < eps, root is found.
 *    If f(a) * f(c) < 0, set b = c; else set a = c.
 *    Repeat until convergence. Display approximate root. Stop.
 *
 * Sample Output Trace:
 * Enter initial interval [a, b]:
 * Step     a               b               c               f(c)
 *   1     1.0000          2.0000          1.5000         -0.1250
 *   2     1.5000          2.0000          1.7500          1.6094
 *   3     1.5000          1.7500          1.6250          0.6660
 *   4     1.5000          1.6250          1.5625          0.2522
 *   5     1.5000          1.5625          1.5312          0.0591
 *   6     1.5000          1.5312          1.5156         -0.0341
 *   7     1.5156          1.5312          1.5234          0.0123
 *   8     1.5156          1.5234          1.5195         -0.0110
 *   9     1.5195          1.5234          1.5215          0.0006
 *  10     1.5195          1.5215          1.5205         -0.0052
 *  11     1.5205          1.5215          1.5210         -0.0023
 *  12     1.5210          1.5215          1.5212         -0.0008
 *  13     1.5212          1.5215          1.5214         -0.0001
 *  14     1.5214          1.5215          1.5214          0.0003
 * 
 * Approximate Root = 1.5214
 * ============================================================================
 */

#include <stdio.h>
#include <math.h>

double f(double x) {
    return x * x * x - x - 2.0;
}

int main() {
    double a, b, c, eps = 0.0001;
    int step = 1;

    printf("Enter initial interval [a, b]: ");
    scanf("%lf %lf", &a, &b);

    if (f(a) * f(b) >= 0) {
        printf("Invalid interval: f(a) and f(b) must have opposite signs.\n");
        return 0;
    }

    printf("\nStep\t a\t\t b\t\t c\t\t f(c)\n");
    do {
        c = (a + b) / 2.0;
        printf("%3d\t%8.4lf\t%8.4lf\t%8.4lf\t%9.4lf\n", step++, a, b, c, f(c));

        if (fabs(f(c)) < eps || (b - a) / 2.0 < eps) {
            break;
        }

        if (f(a) * f(c) < 0) {
            b = c;
        } else {
            a = c;
        }
    } while (1);

    printf("\nApproximate Root = %.4lf\n", c);
    return 0;
}
