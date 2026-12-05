#include <stdio.h>

int main() {
    /* int x = 18;
    int age;
    printf("Enter your age: ");
    scanf("%d",&age);

    if (age>=x) {
        printf("you are older than the specified age\n");
    } else {
        printf("you are not older than the specified age\n");
    }*/
    int sm;
    printf("Enter your marks: ");
    scanf("%d",&sm);
    if (sm>35&&sm<=45) {
        printf("pass without division\n");
    } else if (sm>45&&sm<59) {
        printf("pass with second division\n");
    } else if (sm>58&&sm<75) {
        printf("pass with first division\n");
    } else if (sm>74&&sm<100) {
        printf("pass with distinction\n");
    } else {
        printf("fail\n");
    }
  