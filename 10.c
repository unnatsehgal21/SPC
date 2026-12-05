#include <stdio.h>
int main(){
    int temp, F;
    printf("Enter the temperature in Celsius: ");
    scanf("%d", &temp);
    F = (temp*9/5) + 32;
    printf("The temperature in Fahrenheit is: %d\n", F);
    return 0;
}