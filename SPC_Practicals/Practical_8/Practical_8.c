#include <stdio.h>

int main(void)
{
    int a, b, c, max;
    int i = 65;
    float f = 7.85f;
    char ch = 'G';

    printf("Enter three integers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum of %d, %d and %d is %d\n", a, b, c, max);

    printf("\n--- Type Casting ---\n");
    printf("int to float : (float)%d = %.2f\n", i, (float)i);
    printf("float to int : (int)%.2f = %d\n", f, (int)f);
    printf("int to char  : (char)%d = %c\n", i, (char)i);
    printf("char to int  : (int)'%c' = %d\n", ch, (int)ch);
    printf("Without cast : 7 / 2 = %d\n", 7 / 2);
    printf("With cast    : (float)7 / 2 = %.2f\n", (float)7 / 2);
    return 0;
}
