/*
 * ============================================================================
 * Program 29: Read and Display Single Student Details Using Structure
 * Assigned Date : 2 November 2026
 * Notebook Pages: 57-58
 *
 * Aim / Problem Statement:
 *    Write a C program to read and display the roll number, name and marks of one student using a structure.
 *
 * Algorithm:
 *    Start.
 *    Define structure Student with fields: roll_no (int), name (char[50]), marks (float).
 *    Declare a variable s of type struct Student.
 *    Read roll_no, name, and marks into s.
 *    Display student record cleanly formatted on screen. Stop.
 *
 * Sample Output Trace:
 * Enter Roll Number: Enter Name: Enter Marks:
 * --- Student Details ---
 * Roll Number : 101
 * Name        : Amit_Kumar
 * Marks       : 91.50
 * ============================================================================
 */

#include <stdio.h>

struct Student {
    int roll_no;
    char name[50];
    float marks;
};

int main() {
    struct Student s;

    printf("Enter Roll Number: ");
    scanf("%d", &s.roll_no);
    printf("Enter Name: ");
    scanf("%49s", s.name);
    printf("Enter Marks: ");
    scanf("%f", &s.marks);

    printf("\n--- Student Details ---\n");
    printf("Roll Number : %d\n", s.roll_no);
    printf("Name        : %s\n", s.name);
    printf("Marks       : %.2f\n", s.marks);
    return 0;
}
