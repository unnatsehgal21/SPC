/*Create a program to check a number is Armstrong
or not using for loop.*/
#include <stdio.h>
#include <math.h>
int main()
{
    int n, temp, digit, count = 0;
    int sum = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    temp = n;

    for (int i = n; i > 0; i = i / 10)
    {
        count++;
    }

    temp = n;

    for (int i = n; i > 0; i = i / 10)
    {
        digit = i % 10;
        sum += pow(digit, count);
    }

    if (sum == n)
    {
        printf("%d is an Armstrong number\n", n);
    }
    else
    {
        printf("%d is not an Armstrong number\n", n);
    }

    return 0;
}