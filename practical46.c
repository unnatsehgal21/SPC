/*Read a positive integer N. Using a single for loop from 1 to N, find the sum of the even numbers and the sum of the odd numbers separately.*/
#include <stdio.h>
int main()
{
    long long int n;
    long long int even = 0;
    long long int odd = 0;
    scanf("%lld", &n);
    for (int i = 1 ; i <= n ; i++)
    {
        if (i % 2 == 0)
        {
            even += i;
        }
        else
        {
            odd += i;
        }
    }
    printf("Even Sum = %lld\n", even);
    printf("Odd Sum = %lld\n", odd);
    return 0;
}