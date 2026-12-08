#include <stdio.h>

struct Complex {
    float real;
    float imag;
};

struct Complex add(struct Complex x, struct Complex y)
{
    struct Complex result;
    result.real = x.real + y.real;
    result.imag = x.imag + y.imag;
    return result;
}

void show(struct Complex z)
{
    if (z.imag < 0)
        printf("%.1f - %.1fi\n", z.real, -z.imag);
    else
        printf("%.1f + %.1fi\n", z.real, z.imag);
}

int main(void)
{
    struct Complex c1, c2, sum;

    printf("Enter real and imaginary part of first number : ");
    scanf("%f %f", &c1.real, &c1.imag);
    printf("Enter real and imaginary part of second number: ");
    scanf("%f %f", &c2.real, &c2.imag);

    sum = add(c1, c2);

    printf("\nFirst number  : ");
    show(c1);
    printf("Second number : ");
    show(c2);
    printf("Sum           : ");
    show(sum);
    return 0;
}
