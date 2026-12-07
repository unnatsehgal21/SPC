/*
Experiment with auto, static, register, and extern variables.
*/
#include <stdio.h>
int x = 100;  // Global variable
void display()
{
    auto int a = 10;
    static int b = 10;
    register int c = 10;
    extern int x;

    a++;
    b++;
    c++;

    printf("\nAuto variable = %d", a);
    printf("\nStatic variable = %d", b);
    printf("\nRegister variable = %d", c);
    printf("\nExtern variable = %d\n", x);
}

int main()
{
    printf("First Function Call:");
    display();

    printf("\nSecond Function Call:");
    display();

    return 0;
}