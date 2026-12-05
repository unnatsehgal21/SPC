#include <stdio.h>
int main(){
    char myname[100];
    int age;
    float salary;
    printf("Enter your name: ");
    scanf("%[^\n]", myname);
    printf("enter your age:");
    scanf("%d",&age);
    printf("enter your salary:");
    scanf("%f",&salary);
    printf("employee name:%s ,employee age:%d ,employee salary:%f \n",myname,age,salary);
    return 0;

}