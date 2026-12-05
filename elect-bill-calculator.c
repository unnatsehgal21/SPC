#include <stdio.h>

int main(void) {
    int unit, bill, total;

    printf("Enter your unit consumed: ");
    scanf("%d", &unit);

    if (unit <= 100) {
        bill = unit * 2;
    } else if (unit <= 300) {
        bill = 200 + (unit - 100) * 3;
    } else if (unit <= 600) {
        bill = 200 + 600 + (unit - 300) * 5;
    } else {
        bill = 200 + 600 + 1500 + (unit - 600) * 7;
    }

    bill= bill+ 100;  // fixed charge

    if (bill > 2000) {
        total = bill + bill * 0.1;
    } else {
        total = bill;
    }

    printf("Your total bill is: %d\n", total);
    return 0;
}