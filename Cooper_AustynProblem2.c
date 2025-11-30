// Question 2: Test case where fault is not executed

#include <stdio.h>

int test_Lecture(const int a[10]){ // Simulates the faulty function
    int absent_count = 0 ; // Faulty loop starts at index 1
    for ( int i = 1 ; i < 10 ; ++i ) { // Should start at index 0
        absent_count += a[ i ] == 0 ; // Count absences
    }
    return absent_count >= 3 ; // Return true if 3 or more absences
}

void problem2(){ // Question 2: Test case where fault is not executed
    int attendance_records[10] = { 1, 1, 1, 1, 1, 1, 1, 1, 1, 1}; // No absences
    
    int result = test_Lecture(attendance_records); // Call the faulty function

    printf("Question 2: Test case where fault is not executed.\n"); // Description of the test case
    printf("Expected results: false (0 absences counted)\n"); // Expected outcome
    printf("Actual results: %s\n", result ? "true" : "false"); // Actual outcome
}