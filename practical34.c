/*You are given a sorted array of N integers (non-decreasing order). Write a C program that removes the duplicate elements in the same array and prints the count of unique elements followed by the unique elements.*/
#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int arr[n];
    int k = 1;
    for (int i = 0 ; i < n ; i++)
    {
        scanf("%d", &arr[i]);
    }
    for (int i = 1; i < n; i++)
    {
        if (arr[i] != arr[k - 1])
        {
            arr[k] = arr[i];
            k++;
        }
    }
    printf("%d\n", k);
    for (int i = 0; i < k; i++)
    {
        printf("%d", arr[i]);
        if (i < k - 1)
        {
            printf(" ");
        }
    }
    return 0;
}