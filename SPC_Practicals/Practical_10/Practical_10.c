#include <stdio.h>

int main(void)
{
    int marks;
    char grade;

    printf("Enter marks (0-100): ");
    scanf("%d", &marks);

    if (marks < 0 || marks > 100) {
        printf("Invalid marks!\n");
        return 1;
    }

    if (marks >= 90)
        grade = 'O';
    else if (marks >= 80)
        grade = 'A';
    else if (marks >= 70)
        grade = 'B';
    else if (marks >= 60)
        grade = 'C';
    else if (marks >= 50)
        grade = 'D';
    else if (marks >= 40)
        grade = 'E';
    else
        grade = 'F';

    printf("Marks = %d, Grade = %c\n", marks, grade);

    switch (grade) {
        case 'O': printf("Remarks: Outstanding performance!\n"); break;
        case 'A': printf("Remarks: Excellent work.\n");          break;
        case 'B': printf("Remarks: Very good.\n");               break;
        case 'C': printf("Remarks: Good, keep improving.\n");    break;
        case 'D': printf("Remarks: Satisfactory.\n");            break;
        case 'E': printf("Remarks: Needs improvement.\n");       break;
        case 'F': printf("Remarks: Fail. Try again.\n");        break;
        default : printf("Remarks: Unknown grade.\n");
    }
    return 0;
}
