/*Write user-defined functions for  
(b) checking prime number */
#include <stdio.h>
int prime(int n)
{
    if (n <= 1)
    {
        return 0;
    }

    for (int i = 2; i < n; i++)
    {
        if (n % i == 0)
        {
            return 0;
        }
    }

    return 1;
}

int main()
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (prime(n))
    {
        printf("%d is a Prime Number\n", n);
    }
    else
    {
        printf("%d is not a Prime Number\n", n);
    }

    return 0;
}