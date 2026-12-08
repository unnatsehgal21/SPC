#include <stdio.h>
#include <string.h>

void reverseString(char *s)
{
    int i = 0, j = (int)strlen(s) - 1;
    char t;
    while (i < j) {
        t = s[i];
        s[i] = s[j];
        s[j] = t;
        i++;
        j--;
    }
}

void readLine(const char *prompt, char *buf, int size)
{
    printf("%s", prompt);
    fgets(buf, size, stdin);
    buf[strcspn(buf, "\n")] = '\0';
}

int main(void)
{
    char s1[100], s2[100], result[200], line[10];
    int choice;

    do {
        printf("\n===== STRING FUNCTIONS MENU =====\n");
        printf("1. strlen - length of a string\n");
        printf("2. strcat - concatenate two strings\n");
        printf("3. strcpy - copy a string\n");
        printf("4. strcmp - compare two strings\n");
        printf("5. strrev - reverse a string\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        fgets(line, sizeof(line), stdin);
        if (sscanf(line, "%d", &choice) != 1)
            choice = 0;

        switch (choice) {
        case 1:
            readLine("Enter a string: ", s1, sizeof(s1));
            printf("Length = %zu\n", strlen(s1));
            break;
        case 2:
            readLine("Enter first string : ", s1, sizeof(s1));
            readLine("Enter second string: ", s2, sizeof(s2));
            strcpy(result, s1);
            strcat(result, s2);
            printf("Concatenated string = %s\n", result);
            break;
        case 3:
            readLine("Enter a string: ", s1, sizeof(s1));
            strcpy(s2, s1);
            printf("Copied string = %s\n", s2);
            break;
        case 4:
            readLine("Enter first string : ", s1, sizeof(s1));
            readLine("Enter second string: ", s2, sizeof(s2));
            if (strcmp(s1, s2) == 0)
                printf("Both strings are equal.\n");
            else if (strcmp(s1, s2) < 0)
                printf("\"%s\" is smaller than \"%s\".\n", s1, s2);
            else
                printf("\"%s\" is greater than \"%s\".\n", s1, s2);
            break;
        case 5:
            readLine("Enter a string: ", s1, sizeof(s1));
            reverseString(s1);
            printf("Reversed string = %s\n", s1);
            break;
        case 6:
            printf("Exiting program. Thank you!\n");
            break;
        default:
            printf("Invalid choice! Please try again.\n");
        }
    } while (choice != 6);
    return 0;
}
