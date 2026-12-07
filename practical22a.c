/*
Create a program to store marks of students in an array, calculate total, average, and find highest/lowest marks. Also implement a 2D array for matrix addition.
*/

// array

#include <stdio.h>
int main()
{
    int n, total = 0;
    float avg;
    
    printf("Enter number of students: ");
    scanf("%d", &n);

    int marks[n];

    for (int i = 0; i < n; i++)
    {
        printf("Enter marks of student %d: ", i + 1);
        scanf("%d", &marks[i]);

        total += marks[i];
    }

    int highest = marks[0];
    int lowest = marks[0];

    for (int i = 1; i < n; i++)
    {
        if (marks[i] > highest)
            highest = marks[i];

        if (marks[i] < lowest)
            lowest = marks[i];
    }

    avg = (float)total / n;

    printf("\nTotal Marks = %d", total);
    printf("\nAverage Marks = %.2f", avg);
    printf("\nHighest Marks = %d", highest);
    printf("\nLowest Marks = %d\n", lowest);

    return 0;
}