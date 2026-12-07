/*Write a C program that reads N integers into an array and an integer K, then prints the array after rotating it to the left by K positions. K may be larger than N.*/
#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int arr[n];
    int k;
    for (int i = 0 ; i < n ; i++)
    {
        scanf("%d", &arr[i]);
    }
    scanf("%d", &k);
    if(k>n){
        k=k%n;
    }
    for (int i = k ; i < n ; i++)
    {
        printf("%d ", arr[i]);
    }
    for (int i = 0 ; i < k ; i++)
    {
        if (i == k - 1)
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