/*Write a program using ternary operator to find the
maximum of three numbers. Perform type casting
between int, float, and char types.*/

#include <stdio.h>
int main(){

    int a, b, c, max;


    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);

    printf("\nMaximum number: %d\n", max);

    int num = 10;
    float value = 25.75;
    char ch = 'A';

    printf("\n======= Type Casting =======\n");


    float f = (float)num;
    printf("Integer to Float: %.2f\n", f);


    int i = (int)value;
    printf("Float to Integer: %d\n", i);


    int ascii = (int)ch;
    printf("Character to Integer: %d\n", ascii);


    char character = (char)66;
    printf("Integer to Character: %c\n", character);

    return 0;

}