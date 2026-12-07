/*Write a C program that reads a word made of lowercase letters into a character array and finds the character that occurs the most times. If two or more characters have the same highest frequency, print the one that comes first alphabetically. Use an integer array of size 26 to store the frequencies.*/
#include <stdio.h>
int main()
{
    char str[1001];
    int freq[26] = {0};
    int max = 0;
    char result;

    scanf("%s", str);

    // Count frequency of each character
    for (int i = 0; str[i] != '\0'; i++)
    {
        freq[str[i] - 'a']++;
    }

    // Find the most frequent character
    for (int i = 0; i < 26; i++)
    {
        if (freq[i] > max)
        {
            max = freq[i];
            result = 'a' + i;
        }
    }

    printf("%c %d", result, max);

    return 0;
}