/*A college is selecting students for the next round of a coding contest. Write a C program that reads:
Problems solved: an integer from 0 to 5.
Total completion time: a positive integer in minutes.
Penalty count: a non-negative integer.*/
#include <stdio.h>
int main()
{
    int solved;
    int time;
    int penalty;
    scanf("%d", &solved);
    scanf("%d", &time);
    scanf("%d", &penalty);
    if (solved == 5)
    {
        if (time <= 90 && penalty == 0)
        {
            printf("Direct finalist");
        }
        else
        {
            printf("Qualified");
        }
    }
    else if (solved == 4)
    {
        if (time <= 120 && penalty <= 2)
        {
            printf("Qualified");
        }
        else
        {
            printf("Waitlisted");
        }
    }
    else if (solved == 3)
    {
        if (penalty == 0)
        {
            printf("Waitlisted");
        }
        else
        {
            printf("Not qualified");
        }
    }
    else if (solved <= 2)
    {
        printf("Not Qualified");
    }
    else
    {
        printf("Invalid input");
    }
    return 0;
}