/*Write a C program that reads N integers into an array and prints how many times each distinct element occurs. Print the elements in the order of their first appearance in the array.*/
#include <stdio.h>
int main(){
    int n;
    scanf("%d", &n);
    int arr[n];
    int a[n];
    for (int i = 0 ; i < n ; i++)
    {
        scanf("%d", &arr[i]);
        a[n] = 0;
    }
    for (int i = 0 ; i < n ; i++)
    {
        if (a[i] == 1)
        {
            continue;
        }
        int count = 1;
        for (int j = i + 1 ; j < n ; j++)
        {
            if (arr[i] == arr[j])
            {
                count++;
                a[j] = 1;
            }
        }
        printf("%d %d\n", arr[i],count);
    }
    return 0;
}