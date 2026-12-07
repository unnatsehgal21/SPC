/*Write a C program that reads N integers into an array and prints the sum of all elements and their average.*/
#include <stdio.h>
int main()
{
    int n;
    int sum = 0;
    double average;
    scanf("%d", &n);
    int arr[n];
    for (int i = 0 ; i < n ; i++)
    {
        scanf("%d", &arr[i]);
        sum = sum + arr[i];
    }
    average = (float)sum / n;
    printf("%d\n", sum);
    printf("%.2lf\n", average);
    return 0;
}