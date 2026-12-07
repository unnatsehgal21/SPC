/*Write a C program that reads a line of text (which may contain spaces) into a character array and counts the number of vowels, consonants, digits and spaces in it. Treat uppercase and lowercase letters the same. Ignore all other characters.*/
#include <stdio.h>
int main()
{
    char arr[100];
    int vowel = 0;
    int consonant = 0;
    int digit = 0;
    int space = 0;
    fgets(arr , sizeof(arr) , stdin);
    for (int i = 0 ; arr[i] != '\0' ; i++)
    {
        if (arr[i] >= 'A' && arr[i] <= 'Z')
        {
            if (arr[i] == 'A' || arr[i] == 'E' || arr[i] == 'I' || 
               arr[i] == 'O' || arr[i] == 'U')
            {
                vowel++;
            }
            else
            {
                consonant++;
            }
        }
        else if (arr[i] >= 'a' && arr[i] <= 'z')
        {
            if (arr[i] == 'a' || arr[i] == 'e' || arr[i] == 'i' || 
               arr[i] == 'o' || arr[i] == 'u')
            {
                vowel++;
            }
            else
            {
                consonant++;
            }
        }
        else if (arr[i] >= '0' && arr[i] <= '9')
        {
            digit++;
        }
        else if (arr[i] == ' ')
        {
            space++;
        }
    }
    printf("Vowels: %d\n", vowel);
    printf("Consonants: %d\n", consonant);
    printf("Digits: %d\n", digit);
    printf("Spaces: %d\n", space);
    return 0;
}