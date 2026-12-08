#include <stdio.h>

struct Student {
    int roll_no;
    char name[30];
    float marks;
};

int main(void)
{
    struct Student s[10];
    int n, i;

    printf("Enter number of students: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("\nStudent %d\n", i + 1);
        printf("Roll No : ");
        scanf("%d", &s[i].roll_no);
        printf("Name    : ");
        scanf(" %29[^\n]", s[i].name);
        printf("Marks   : ");
        scanf("%f", &s[i].marks);
    }

    printf("\n%-8s %-20s %s\n", "Roll No", "Name", "Marks");
    printf("---------------------------------------\n");
    for (i = 0; i < n; i++)
        printf("%-8d %-20s %.2f\n",
               s[i].roll_no, s[i].name, s[i].marks);
    return 0;
}
