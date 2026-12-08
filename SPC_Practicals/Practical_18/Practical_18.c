#include <stdio.h>

int main(void)
{
    int n, i, j, count = 1;
    int a = 0, b = 1, next, sum = 0;

    /* (a) First 10 Fibonacci numbers */
    printf("(a) First 10 Fibonacci numbers:\n");
    for (i = 1; i <= 10; i++) {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }
    printf("\n");

    /* (b) Sum of even numbers till N */
    printf("\n(b) Enter N: ");
    scanf("%d", &n);
    for (i = 2; i <= n; i += 2)
        sum += i;
    printf("Sum of even numbers from 1 to %d = %d\n", n, sum);

    /* (c) break, continue and goto */
    printf("\n(c) break and continue:\n");
    for (i = 1; i <= 10; i++) {
        if (i == 3)
            continue;               /* skip 3 */
        if (i == 8)
            break;                  /* stop the loop at 8 */
        printf("%d ", i);
    }
    printf("\nLoop stopped when i = %d\n", i);

    printf("\ngoto as a loop:\n");
repeat:
    if (count <= 5) {
        printf("goto iteration %d\n", count);
        count++;
        goto repeat;
    }

    printf("\ngoto to leave nested loops:\n");
    for (i = 1; i <= 3; i++)
        for (j = 1; j <= 3; j++)
            if (i * j == 4) {
                printf("i = %d, j = %d -> i*j = 4, exit loops\n", i, j);
                goto done;
            }
done:
    printf("Program finished.\n");
    return 0;
}
