/*Create a program to count the digits in a number
and then print the reverse of the number also.*/
#include <stdio.h>
int main()
{
    int n, digit, count = 0, reverse = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    for (int i = n ; i > 0 ; i = i / 10)
    {
        digit = i % 10;
        count++;
        reverse = reverse * 10 + digit;
    }

    printf("Number of digits = %d\n", count);
    printf("Reverse of number = %d\n", reverse);

    return 0;
}