/*Read an integer N and use nested for loops to print a right-angled triangle of N rows, where row i contains the numbers 1 to i separated by single spaces. After the pattern, print how many numbers were printed in total.*/
#include <stdio.h>
int main()
{
    int n;
    int count = 0;
    scanf("%d", &n);
    for (int i = 1 ; i <= n ; i++)
    {
        for (int j = 1 ; j <= i ; j++)
        {
            count++;
            printf("%d", j);
            if (j < i)
            {
                printf(" ");
            }
        }
        printf("\n");
    }
    printf("Total = %d\n", count);
    return 0;
}