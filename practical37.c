/*Write a C program that reads N integers into an array and prints the second largest distinct element. If no such element exists (all elements are equal), print -1.*/
#include <stdio.h>
int main(){
    int n;
    scanf("%d", &n);
    int arr[n];
    for (int i = 0 ; i < n ; i++)
    {
        scanf("%d", &arr[i]);
    }
    int largest = arr[0];
    int sl = 0;
    int found = 0;
    for (int i = 1 ; i < n ; i++)
    {
        if (arr[i] > largest)
        {
            sl = largest;
            largest = arr[i];
            found = 1;
        }
        else if (arr[i] < largest)
        {
            if (arr[i] > sl)
            {
                sl = arr[i];
                found = 1;
            }
        }
    }
    if (found == 1)
    {
        printf("%d", sl);
    }
    else
    {
        printf("-1");
    }
    return 0;
}