/*Implement in C to store the information of five employees using both concepts i.e. array of structure and array within structure.*/
#include <stdio.h>
struct Employee
{
    int id;
    char name[50];
    float salary[3];
};
int main()
{
    struct Employee e[5];

    for (int i = 0; i < 5; i++)
    {
        printf("\nEnter details of Employee %d:\n", i + 1);

        printf("Enter ID: ");
        scanf("%d", &e[i].id);

        printf("Enter Name: ");
        scanf("%s", e[i].name);

        for (int j = 0; j < 3; j++)
        {
            printf("Enter Salary for Month %d: ", j + 1);
            scanf("%f", &e[i].salary[j]);
        }
    }

    printf("\n--- Employee Details ---\n");

    for (int i = 0; i < 5; i++)
    {
        printf("\nEmployee %d\n", i + 1);

        printf("ID: %d\n", e[i].id);
        printf("Name: %s\n", e[i].name);

        for (int j = 0; j < 3; j++)
        {
            printf("Month %d Salary: %.2f\n",
                   j + 1, e[i].salary[j]);
        }
    }

    return 0;
}