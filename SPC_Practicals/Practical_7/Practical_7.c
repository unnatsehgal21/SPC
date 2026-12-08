#include <stdio.h>

int main(void)
{
    int a, b, c, x;

    printf("Enter two integers (a b): ");
    scanf("%d %d", &a, &b);

    printf("\n--- Arithmetic Operators ---\n");
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);
    printf("a %% b = %d\n", a % b);

    printf("\n--- Relational Operators ---\n");
    printf("a == b : %d\n", a == b);
    printf("a != b : %d\n", a != b);
    printf("a >  b : %d\n", a > b);
    printf("a <  b : %d\n", a < b);
    printf("a >= b : %d\n", a >= b);
    printf("a <= b : %d\n", a <= b);

    printf("\n--- Logical Operators ---\n");
    printf("(a > 0 && b > 0) : %d\n", (a > 0 && b > 0));
    printf("(a > 0 || b < 0) : %d\n", (a > 0 || b < 0));
    printf("!(a > b)         : %d\n", !(a > b));

    printf("\n--- Assignment Operators ---\n");
    c = a;   printf("c = a   -> c = %d\n", c);
    c += b;  printf("c += b  -> c = %d\n", c);
    c -= b;  printf("c -= b  -> c = %d\n", c);
    c *= b;  printf("c *= b  -> c = %d\n", c);
    c /= b;  printf("c /= b  -> c = %d\n", c);
    c %= b;  printf("c %%= b  -> c = %d\n", c);

    printf("\n--- Increment / Decrement Operators ---\n");
    x = a;
    printf("x = %d\n", x);
    printf("x++ = %d\n", x++);
    printf("x after x++ = %d\n", x);
    printf("++x = %d\n", ++x);
    printf("x-- = %d\n", x--);
    printf("--x = %d\n", --x);

    printf("\n--- Bitwise Operators ---\n");
    printf("a & b  = %d\n", a & b);
    printf("a | b  = %d\n", a | b);
    printf("a ^ b  = %d\n", a ^ b);
    printf("~a     = %d\n", ~a);
    printf("a << 1 = %d\n", a << 1);
    printf("a >> 1 = %d\n", a >> 1);
    return 0;
}
