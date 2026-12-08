#include <stdio.h>

#define MAX 50

int main(void)
{
    int arr[MAX], visited[MAX] = {0};
    int n, i, j, count, found = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);
    if (n < 1 || n > MAX)
        return 1;

    printf("Enter %d integers: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("\nDuplicate elements:\n");
    for (i = 0; i < n; i++) {
        if (visited[i])
            continue;
        count = 1;
        for (j = i + 1; j < n; j++) {
            if (arr[j] == arr[i]) {
                count++;
                visited[j] = 1;
            }
        }
        if (count > 1) {
            printf("%d appears %d times\n", arr[i], count);
            found = 1;
        }
    }

    if (!found)
        printf("No duplicates found.\n");
    return 0;
}
