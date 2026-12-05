#include<stdio.h>
int main(){
    char myword[99];
    printf("enter your name:");
    //scanf("%4[^\n]",&myword);
    fgets(myword, sizeof(myword),stdin);
    printf("complete word is %s",myword);
    return 0;

}