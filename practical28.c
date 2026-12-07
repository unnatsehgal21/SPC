/*Create a program to add two complex numbers using the concept of structures in C.*/
#include <stdio.h>
struct Complex
{
    float real;
    float imaginary;
};

int main()
{
    struct Complex c1, c2, sum;

    printf("Enter first complex number (real and imaginary): ");
    scanf("%f %f", &c1.real, &c1.imaginary);

    printf("Enter second complex number (real and imaginary): ");
    scanf("%f %f", &c2.real, &c2.imaginary);

    sum.real = c1.real + c2.real;
    sum.imaginary = c1.imaginary + c2.imaginary;

    printf("Sum = %.2f + %.2fi\n", sum.real, sum.imaginary);

    return 0;
}