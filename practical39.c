/*Write a C program that reads N integers into an array and sorts them in ascending order using the Bubble Sort algorithm.
In Bubble Sort, you go through the array again and again. Each time, you compare neighbouring elements and swap them if they are in the wrong order. After each full pass, the largest unsorted element moves to its correct position at the end. You can stop early if a pass makes no swaps.*/
#include <stdio.h>
int main(){
    int n,a;
    scanf("%d", &n);
    int arr[n];
    for (int i = 0 ; i < n ; i++)
    {
        scanf("%d", &arr[i]);
    }
    for (int i = 0 ; i < n-1 ; i++)
    {
        for (int j = 0 ; j < n-1 ; j++)
        {
            if (arr[j] > arr[j+1])
            {
                a = arr[j+1];
                arr[j+1] = arr[j];
                arr[j] = a;
            }
        }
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