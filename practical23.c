/*Practice while an array of integers is given, find all duplicates in the array.*/
#include <stdio.h>
int main()
{
    int n;

    printf("Enter size of array: ");
    scanf("%d", &n);

    int a[n];

    printf("Enter array elements: ");

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Duplicate elements: ");

    for (int i = 0; i < n; i++)
    {
        int count = 0;

        for (int j = 0; j < i; j++)
        {
            if (a[i] == a[j])
            {
                count = 1;
                break;
            }
        }

        if (count == 0)
        {
            for (int j = i + 1; j < n; j++)
            {
                if (a[i] == a[j])
                {
                    printf("%d ", a[i]);
                    break;
                }
            }
        }
    }

    return 0;
}