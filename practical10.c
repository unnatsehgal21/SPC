/*Create a program that calculates grades based on
marks using if-else and else-if ladder. Implement
a switch-case for displaying grade remarks.*/

#include <stdio.h>
int main(){

int marks;
char grade;

printf("Enter your marks (0-100): ");
scanf("%d", &marks);

if (marks >= 90 && marks <= 100)
{
    grade = 'A';
}
else if (marks >= 80) 
{
    grade = 'B';
}
else if (marks >= 70) 
{
    grade = 'C';
}
else if (marks >= 60) 
{
    grade = 'D';
}
else if (marks >= 0) 
{
    grade = 'F';
}
else 
{
    printf("Invalid marks!\n");
    return 0;
}

printf("\nYour Grade: %c\n", grade);

switch (grade){

    case 'A':
        printf("Remarks: Excellent Performance!\n");
        break;

    case 'B':
        printf("Remarks: Very Good Performance!\n");
        break;

    case 'C':
        printf("Remarks: Good Performance!\n");
        break;

    case 'D':
        printf("Remarks: Satisfactory Performance!\n");
        break;

    case 'F':
        printf("Remarks: Failed. Needs Improvement.\n");
        break;

    default:
        printf("Invalid Grade!\n");
}

return 0;

}