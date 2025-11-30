// Question 3: Executes fault but with no error state

#include <stdio.h>

int test_Lecture(const int a[10]); // Simulates the faulty function

void problem3(){ // Question 3: Executes fault but with no error state
    int attendance_records[10] = { 0, 0, 0, 0, 1, 1, 1, 1, 1, 1}; // Four absences
    
    int result = test_Lecture(attendance_records); // Call the faulty function

    printf("Question 3: Test case {0,1,1,1,1,1,1,0,0,0}.\n"); // Description of the test case
    printf("Expected results: True (should fail)\n"); // Expected outcome
    printf("Actual results: %s\n", result ? "true" : "false"); // Actual outcome
}