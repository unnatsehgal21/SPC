#include <stdio.h>

int main(void)
{
    int n, temp, digit, digits, i, power, sum;

    printf("Enter a number: ");
    scanf("%d", &n);

    digits = 0;
    for (temp = n; temp > 0; temp /= 10)
        digits++;

    sum = 0;
    for (temp = n; temp > 0; temp /= 10) {
        digit = temp % 10;
        power = 1;
        for (i = 0; i < digits; i++)
            power *= digit;
        sum += power;
    }

    if (sum == n)
        printf("%d is an Armstrong number.\n", n);
    else
        printf("%d is not an Armstrong number.\n", n);
    return 0;
}
