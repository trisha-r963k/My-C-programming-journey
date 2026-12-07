/*
 * ============================================================================
 * Program 30: Array of Structures for Five Students and Find Highest Marks
 * Assigned Date : 2 November 2026
 * Notebook Pages: 59-60
 *
 * Aim / Problem Statement:
 *    Write a C program to store the details of five students using an array of structures and display the student with the highest marks.
 *
 * Algorithm:
 *    Start.
 *    Define structure Student with fields: roll_no, name, marks.
 *    Declare an array of structures s[5].
 *    Loop i from 0 to 4: read roll_no, name, and marks for each student.
 *    Initialize top_index = 0.
 *    Loop i from 1 to 4: if s[i].marks > s[top_index].marks, update top_index = i.
 *    Display details of student at top_index having highest marks. Stop.
 *
 * Sample Output Trace:
 * Enter details of 5 students (Roll_No Name Marks):
 * Student 1:
 * Student 2:
 * Student 3:
 * Student 4:
 * Student 5:
 * 
 * === Student with the Highest Marks ===
 * Roll Number : 103
 * Name        : Priya
 * Marks       : 95.50
 * ============================================================================
 */

#include <stdio.h>

struct Student {
    int roll_no;
    char name[50];
    float marks;
};

int main() {
    struct Student s[5];
    int i, top_index = 0;

    printf("Enter details of 5 students (Roll_No Name Marks):\n");
    for (i = 0; i < 5; i++) {
        printf("Student %d:\n", i + 1);
        scanf("%d %49s %f", &s[i].roll_no, s[i].name, &s[i].marks);
    }

    for (i = 1; i < 5; i++) {
        if (s[i].marks > s[top_index].marks) {
            top_index = i;
        }
    }

    printf("\n=== Student with the Highest Marks ===\n");
    printf("Roll Number : %d\n", s[top_index].roll_no);
    printf("Name        : %s\n", s[top_index].name);
    printf("Marks       : %.2f\n", s[top_index].marks);
    return 0;
}
