// Question 5: Test case that results in failure

#include <stdio.h>

int test_Lecture(const int a[10]); // Simulates the faulty function

void problem5(){ // Question 5: Test case that results in failure
    int attendance_records[10] = { 0, 0, 1, 0, 1, 1, 1, 1, 1, 1}; // Absences at index 0,1,3
    
    int result = test_Lecture(attendance_records); // Call the faulty function

    printf("Question 5: Test case {0,0,1,0,1,1,1,1,1,1}.\n"); // Description of the test case
    printf("Expected results: True (3 absences)\n"); // Expected outcome
    printf("Actual results: %s\n", result ? "true" : "false"); // Actual outcome
}