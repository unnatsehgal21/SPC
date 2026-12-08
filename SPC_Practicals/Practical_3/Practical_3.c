#include <stdio.h>

#define PI 3.14159
#define MAX_SIZE 100
#define GREETING "Welcome to Macros in C"
#define SQUARE(x) ((x) * (x))
#define AREA(r) (PI * (r) * (r))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

int main(void)
{
    int r = 5;

    printf("%s\n", GREETING);
    printf("Value of PI       = %.5f\n", PI);
    printf("MAX_SIZE          = %d\n", MAX_SIZE);
    printf("Square of 7       = %d\n", SQUARE(7));
    printf("Area (radius %d)   = %.2f\n", r, AREA(r));
    printf("Max of 12 and 20  = %d\n", MAX(12, 20));

    // printf("This single-line comment is ignored\n");
    /* printf("This multi-line comment is
       also ignored by the compiler\n"); */

#ifdef PI
    printf("PI is defined, so this line is compiled.\n");
#endif
#ifndef DEBUG
    printf("DEBUG is not defined.\n");
#endif
    return 0;
}
