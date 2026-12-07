/*Write programs for:
(b) sum of even numbers till N
*/
#include <stdio.h>
int main()
{
    int n, sum = 0;

    printf("Enter the value of N: ");
    scanf("%d", &n);

    for (int i = 2; i <= n; i += 2)
    {
        sum = sum + i;
    }

    printf("Sum of even numbers = %d\n", sum);

    return 0;
}