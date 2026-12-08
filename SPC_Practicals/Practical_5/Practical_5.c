#include <stdio.h>

#define COLLEGE "Chitkara University"   /* symbolic constant */

int global_counter = 100;               /* global scope */

int main(void)
{
    int student_age = 18;               /* snake_case naming */
    float cgpa = 8.75f;
    char grade = 'A';
    double piValue = 3.14159265;        /* camelCase naming */
    const int MAX_MARKS = 100;          /* constant variable */

    printf("College       : %s\n", COLLEGE);
    printf("Age (int)     : %d\n", student_age);
    printf("CGPA (float)  : %.2f\n", cgpa);
    printf("Grade (char)  : %c\n", grade);
    printf("PI (double)   : %.8f\n", piValue);
    printf("MAX_MARKS     : %d\n", MAX_MARKS);
    printf("Global counter: %d\n", global_counter);

    {
        int student_age = 25;           /* block scope: hides outer one */
        int block_only = 7;
        printf("\nInside block  : student_age = %d, block_only = %d\n",
               student_age, block_only);
        global_counter++;               /* global is visible here */
    }

    printf("Outside block : student_age = %d\n", student_age);
    printf("Global counter after block: %d\n", global_counter);
    /* block_only is not accessible here (out of scope) */
    return 0;
}
