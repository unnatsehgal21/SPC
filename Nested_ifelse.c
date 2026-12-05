#include <stdio.h>
int main(){
    int age;
    char citizen;
    scanf("%d %c",&age,&citizen);
    if(age>=18){
        if(citizen == 'Y' || citizen == 'y'){
            printf("eligible to vote");
        }else{
        printf("not eligible to vote");
        }
    }else{
        printf("not eligible to vote");
    }

}