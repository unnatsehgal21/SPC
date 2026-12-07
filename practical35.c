/*Write a C program that reads N integers into an array, reverses the array in place (without using a second array), and prints the reversed array.*/
#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int arr[n];
    for (int i = 0 ; i < n ; i++)
    {
        scanf("%d", &arr[i]);
    }
    int start = 0;
    int end = n-1;
    int a;
    while (start < end)
    {
        a = arr[start];
        arr[start] = arr[end];
        arr[end] = a;
        start++;
        end--;
    }
    for (int i = 0 ; i < n ; i++)
    {
        if (i == n - 1)
        {
            printf("%d", arr[i]);
        }
        else
        {
            printf("%d ", arr[i]);
        }
    }
    return 0;
}