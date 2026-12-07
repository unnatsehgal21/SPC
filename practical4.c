/*Write a C program to take user input of name, age,
and marks in three subjects. Print the details in a
formatted way.*/

#include <stdio.h>
int main(){

    char name[20];

    int age;

    float m1,m2,m3;

    printf("Enter Your Name: ");
    scanf("%s", name);


    printf("Enter Your Age: ");
    scanf("%d", &age);

    printf("Enter Your Marks in Sub1: ");
    scanf("%f", &m1);

    printf("Enter Your Marks in Sub2: ");
    scanf("%f", &m2);

    printf("Enter Your Marks in Sub3: ");
    scanf("%f", &m3);


    printf("\n=======Student Details=======\n");

    printf("Name: %s\n", name);

    printf("Age: %d\n", age);

    printf("Marks 1: %.2f\nMarks 2: %.2f\nMarks 3: %.2f\n", m1,m2,m3);

    printf("=============================\n");


    return 0;
}