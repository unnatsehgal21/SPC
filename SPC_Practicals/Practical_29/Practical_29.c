#include <stdio.h>

#define N 5
#define MONTHS 3

struct Employee {
    int   emp_id;
    char  name[30];
    float salary[MONTHS];       /* array within structure */
};

int main(void)
{
    struct Employee emp[N];     /* array of structure */
    int i, j;
    float total;

    for (i = 0; i < N; i++) {
        printf("\nEnter details of employee %d\n", i + 1);
        printf("  ID   : ");
        scanf("%d", &emp[i].emp_id);
        printf("  Name : ");
        scanf(" %29[^\n]", emp[i].name);
        printf("  Salary of last %d months: ", MONTHS);
        for (j = 0; j < MONTHS; j++)
            scanf("%f", &emp[i].salary[j]);
    }

    printf("\n%-4s %-14s %9s %9s %9s %10s\n",
           "ID", "Name", "Month 1", "Month 2", "Month 3", "Average");
    for (j = 0; j < 60; j++)
        printf("-");
    printf("\n");
    for (i = 0; i < N; i++) {
        total = 0;
        printf("%-4d %-14s", emp[i].emp_id, emp[i].name);
        for (j = 0; j < MONTHS; j++) {
            printf(" %9.2f", emp[i].salary[j]);
            total += emp[i].salary[j];
        }
        printf(" %10.2f\n", total / MONTHS);
    }
    return 0;
}
