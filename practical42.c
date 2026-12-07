/*An ATM allows at most 3 attempts to enter the correct PIN. Read the correct PIN, followed by the PINs the user enters. Using a do-while loop, keep reading entered PINs until either the correct PIN is entered or 3 attempts have been used. Stop reading as soon as one of these happens.*/
#include <stdio.h>
int main()
{
    int P = 0;
    int password;
    int attempt = 0;
    scanf("%d", &P);
    do
    {
        scanf("%d ", &password);
        attempt += 1;
        if (attempt > 3)
        {
            printf("Card Blocked");
            break;
        }
        else if(P == password)
        {
            printf("Access Granted in %d attempt(s)", attempt);
            break;
        }
    }
    while (P != password);
    return 0;
}