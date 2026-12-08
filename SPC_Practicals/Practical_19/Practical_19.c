#include <stdio.h>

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

void printPrimes(int low, int high)
{
    int n, count = 0;

    printf("Prime numbers between %d and %d are:\n", low, high);
    for (n = low; n <= high; n++) {
        if (isPrime(n)) {
            printf("%d ", n);
            count++;
        }
    }
    printf("\nTotal prime numbers found: %d\n", count);
}

int main(void)
{
    int low, high, temp;

    printf("Enter the lower and upper limits: ");
    scanf("%d %d", &low, &high);

    if (low > high) {
        temp = low;
        low = high;
        high = temp;
    }

    printPrimes(low, high);
    return 0;
}
