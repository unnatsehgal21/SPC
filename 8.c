#include <stdio.h>
int main(){
    int age;
    char name[50];
    float percentage;
    printf("Enter your name: ");
    scanf("%s", name);
    printf("Enter your age: ");
    scanf("%d", &age);
    printf("Enter your percentage: ");
    scanf("%f", &percentage);
    printf("Name: %s\n", name);
    printf("Age: %d\n", age);
    printf("Percentage: %f\n", percentage);
    return 0;
}