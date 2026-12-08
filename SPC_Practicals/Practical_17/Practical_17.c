#include <stdio.h>

int main(void)
{
    int n, i, j, num = 1;

    printf("Enter number of rows: ");
    scanf("%d", &n);

    printf("\nPattern 1: Number triangle\n");
    for (i = 1; i <= n; i++) {
        for (j = 1; j <= i; j++)
            printf("%d ", j);
        printf("\n");
    }

    printf("\nPattern 2: Floyd's triangle\n");
    for (i = 1; i <= n; i++) {
        for (j = 1; j <= i; j++)
            printf("%d ", num++);
        printf("\n");
    }

    printf("\nPattern 3: Alphabet triangle\n");
    for (i = 1; i <= n; i++) {
        for (j = 1; j <= i; j++)
            printf("%c ", 'A' + j - 1);
        printf("\n");
    }

    printf("\nPattern 4: Number pyramid\n");
    for (i = 1; i <= n; i++) {
        for (j = 1; j <= n - i; j++)
            printf(" ");
        for (j = 1; j <= 2 * i - 1; j++)
            printf("%d", i);
        printf("\n");
    }
    return 0;
}
