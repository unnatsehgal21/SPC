#include <stdio.h>
#include <limits.h>
#include <float.h>

int main(void)
{
    int a = 25, b = 4;
    unsigned char uc = 255;

    printf("%-24s%s\n", "Data Type", "Size (bytes)");
    printf("------------------------------------\n");
    printf("%-24s%zu\n", "char", sizeof(char));
    printf("%-24s%zu\n", "unsigned char", sizeof(unsigned char));
    printf("%-24s%zu\n", "short int", sizeof(short int));
    printf("%-24s%zu\n", "unsigned short",
           sizeof(unsigned short int));
    printf("%-24s%zu\n", "int", sizeof(int));
    printf("%-24s%zu\n", "unsigned int", sizeof(unsigned int));
    printf("%-24s%zu\n", "long int", sizeof(long int));
    printf("%-24s%zu\n", "unsigned long",
           sizeof(unsigned long int));
    printf("%-24s%zu\n", "long long int", sizeof(long long int));
    printf("%-24s%zu\n", "float", sizeof(float));
    printf("%-24s%zu\n", "double", sizeof(double));
    printf("%-24s%zu\n", "long double", sizeof(long double));

    printf("\nRange of int          : %d to %d\n", INT_MIN, INT_MAX);
    printf("Range of unsigned int : 0 to %u\n", UINT_MAX);
    printf("Range of short        : %d to %d\n", SHRT_MIN, SHRT_MAX);
    printf("Range of float        : %e to %e\n", FLT_MIN, FLT_MAX);

    printf("\nArithmetic with a = %d, b = %d\n", a, b);
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d (integer division)\n", a / b);
    printf("a %% b = %d\n", a % b);
    printf("(float)a / b = %.2f\n", (float)a / b);

    printf("\nunsigned char uc = %d\n", uc);
    uc = uc + 1;
    printf("After uc = uc + 1 -> %d (overflow wraps around)\n", uc);
    return 0;
}
