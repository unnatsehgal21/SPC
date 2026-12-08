#include <stdio.h>

void counter(void)
{
    auto int a = 0;       /* auto: re-initialised every call   */
    static int s = 0;     /* static: initialised once, kept    */

    a++;
    s++;
    printf("auto a = %d, static s = %d\n", a, s);
}

int main(void)
{
    register int i;               /* register: fast loop counter */
    int sum = 0;
    extern int global_value;      /* declared here, defined below */

    printf("1. auto and static variables:\n");
    for (i = 1; i <= 3; i++) {
        printf("Call %d -> ", i);
        counter();
    }

    printf("\n2. register variable as loop counter:\n");
    for (i = 1; i <= 100; i++)
        sum += i;
    printf("Sum of 1 to 100 = %d\n", sum);

    printf("\n3. extern variable:\n");
    printf("global_value = %d\n", global_value);
    global_value += 50;
    printf("global_value after change = %d\n", global_value);
    return 0;
}

int global_value = 500;       /* definition of the extern variable */
