#include <stdio.h>
int main(){
    int grosssalary,basicsalary,da,hra;
    char name[50];
    printf("Enter employee's name:");
    scanf("%s", name);
    printf("Enter basic salary:");
    scanf("%d", &basicsalary);
    printf("Enter DA:");
    scanf("%d", &da);
    printf("Enter HRA:");
    scanf("%d", &hra);
    printf("Employee's name: %s\n", name);
    printf("Basic salary: %d\n", basicsalary);
    printf("DA: %d\n", da);
    printf("HRA: %d\n", hra);
    grosssalary=basicsalary+da+hra;
    printf("Gross salary: %d\n", grosssalary);
    return 0;
    

}