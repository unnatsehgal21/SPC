/*Write a C program that reads a sentence into a character array and reverses each word in place, keeping the words in their original order. Words are separated by single spaces.*/
#include <stdio.h>
int main()
{
    char arr[200];
    int start = 0, end, a;
    fgets(arr, sizeof(arr), stdin);
    for (int i = 0; ; i++)
    {
        if (arr[i] == ' ' || arr[i] == '\0')
        {
            end = i - 1;
            while (start < end)
            {
                a = arr[end];
                arr[end] = arr[start];
                arr[start] = a;
                start++;
                end--;
            }
            if (arr[i] == '\0')
            {
                break;
            }
            start = i + 1;
        }
    }
    printf("%s", arr);
    return 0;
}