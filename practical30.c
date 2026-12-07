/*Write a menu driven program to show the use of in-built string functions like strlen, streat, strepy,stremp, strrev etc.*/
#include <stdio.h>
#include <string.h>
int main()
{
    char str1[100], str2[100];
    int choice;

    printf("Enter first string: ");
    scanf("%s", str1);

    printf("Enter second string: ");
    scanf("%s", str2);

    do
    {
        printf("\n\n--- STRING FUNCTIONS MENU ---\n");
        printf("1. strlen() - Find length\n");
        printf("2. strcat() - Concatenate strings\n");
        printf("3. strcpy() - Copy string\n");
        printf("4. strcmp() - Compare strings\n");
        printf("5. strrev() - Reverse string\n");
        printf("6. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Length = %lu", strlen(str1));
                break;

            case 2:
                strcat(str1, str2);
                printf("Concatenated string = %s", str1);
                break;

            case 3:
                strcpy(str1, str2);
                printf("Copied string = %s", str1);
                break;

            case 4:
                if (strcmp(str1, str2) == 0)
                    printf("Strings are equal");
                else
                    printf("Strings are not equal");
                break;

            case 5:
                printf("Reverse string = ");
                for (int i = strlen(str1) - 1; i >= 0; i--)
                {
                    printf("%c", str1[i]);
                }
                break;

            case 6:
                printf("Exiting program...");
                break;

            default:
                printf("Invalid choice!");
        }

    } while (choice != 6);

    return 0;
}