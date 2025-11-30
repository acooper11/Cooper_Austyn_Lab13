// main.c
#include <stdio.h>

void problem1(); // Declaration of problem1 from Cooper_AustynProblem1.c
void problem2(); // Declaration of problem2 from Cooper_AustynProblem2.c
void problem3(); // Declaration of problem3 from Cooper_AustynProblem3.c
void problem4(); // Declaration of problem4 from Cooper_AustynProblem4.c
void problem5(); // Declaration of problem5 from Cooper_AustynProblem5.c

int main() { // Main function to run all problems
    printf("\n--- EECS 348 Lab 13 Output ---\n\n"); // Header for the output

    problem1(); // Call problem1
    printf("\n"); 
    problem2(); // Call problem2
    printf("\n");
    problem3(); // Call problem3
    printf("\n");
    problem4(); // Call problem4
    printf("\n");
    problem5(); // Call problem5

    printf("\n");
    return 0; // End of main function
}