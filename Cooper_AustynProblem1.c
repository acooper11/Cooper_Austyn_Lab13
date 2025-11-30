#include <stdio.h>

// Algorithm 1
/*
bool fail_lecture ( const vector<int>& attendance_records ) {
    int absent_count = 0 ;
    for ( int i = 1 ; i < attendance_records.size() ; ++i ) {
    absent_count += attendance_records[ i ] == 0 ;
    }
    return absent_count >= 3 ;
}
*/

// error in for loop, the loop index starts at index 1 when it should start at index 0
// program skips the first lecture 

void problem1(){ // Question 1: Identify the fault in the code
    printf("Question 1: there is a fault in the loop starting at index 1 instead of 0.\n"); // Explanation of the fault
}