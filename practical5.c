/*Declare variables of different types (int, float,
char) and constants. Assign values and print them.
Experiment with naming conventions and scope.*/

#include <stdio.h>
#define PI 3.14
int globalVar = 100;
int main(){

    int age = 18;
    float marks = 85.75;
    char grade = 'A';

    const int MAX_MARKS = 100;

    printf("======= Variable Details =======\n");

    printf("Age: %d\n", age);

    printf("Marks: %.2f\n", marks);

    printf("Grade: %c\n", grade);

    printf("\n======= Constants =======\n");

    printf("Maximum Marks: %d\n", MAX_MARKS);

    printf("Value of PI: %.2f\n", PI);

    printf("\nGlobal Variable: %d\n", globalVar);

    {
        int localVar = 50;    
        printf("Local Variable: %d\n", localVar);
    }

    return 0;
    
}