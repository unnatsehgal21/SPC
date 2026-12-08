#include <stdio.h>

unsigned long long factorial(int n)
{
    unsigned long long f = 1;
    int i;
    for (i = 2; i <= n; i++)
        f *= i;
    return f;
}

int isPrime(int n)
{
    int i;
    if (n < 2)
        return 0;
    for (i = 2; i * i <= n; i++)
        if (n % i == 0)
            return 0;
    return 1;
}

void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main(void)
{
    int n, p, x, y;

    printf("Enter a number to find factorial (0-20): ");
    scanf("%d", &n);
    if (n < 0 || n > 20)
        printf("Factorial is not supported for this value.\n");
    else
        printf("%d! = %llu\n", n, factorial(n));

    printf("\nEnter a number to check prime: ");
    scanf("%d", &p);
    if (isPrime(p))
        printf("%d is a prime number.\n", p);
    else
        printf("%d is not a prime number.\n", p);

    printf("\nEnter two numbers to swap (x y): ");
    scanf("%d %d", &x, &y);
    printf("Before swap: x = %d, y = %d\n", x, y);
    swap(&x, &y);
    printf("After swap : x = %d, y = %d\n", x, y);
    return 0;
}
