#include <stdio.h>

#define MAX 10

int main(void)
{
    int marks[MAX], n, i, j;
    int total = 0, highest, lowest, hi_pos = 0, lo_pos = 0;
    float average;
    int A[MAX][MAX], B[MAX][MAX], C[MAX][MAX], r, c;

    printf("Enter number of students (max %d): ", MAX);
    scanf("%d", &n);
    if (n < 1 || n > MAX)
        return 1;

    for (i = 0; i < n; i++) {
        printf("Enter marks of student %d: ", i + 1);
        scanf("%d", &marks[i]);
        total += marks[i];
    }

    highest = lowest = marks[0];
    for (i = 1; i < n; i++) {
        if (marks[i] > highest) { highest = marks[i]; hi_pos = i; }
        if (marks[i] < lowest)  { lowest = marks[i];  lo_pos = i; }
    }
    average = (float)total / n;

    printf("\nTotal marks   : %d\n", total);
    printf("Average marks : %.2f\n", average);
    printf("Highest marks : %d (student %d)\n", highest, hi_pos + 1);
    printf("Lowest marks  : %d (student %d)\n", lowest, lo_pos + 1);

    /* Matrix addition using 2D arrays */
    printf("\nEnter rows and columns of the matrices: ");
    scanf("%d %d", &r, &c);

    printf("Enter elements of matrix A:\n");
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            scanf("%d", &A[i][j]);

    printf("Enter elements of matrix B:\n");
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            scanf("%d", &B[i][j]);

    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            C[i][j] = A[i][j] + B[i][j];

    printf("\nSum of the matrices:\n");
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++)
            printf("%4d", C[i][j]);
        printf("\n");
    }
    return 0;
}
