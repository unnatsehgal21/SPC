#include<stdio.h>
int main(){
    int mynumbers[10];
 //   mynumbers[0]=65;
 //   mynumbers[1]=67;
 //   printf("%d",mynumbers[0]);
    for(int i=0;i<=9;i++){
        printf("enter %d value\n:",i+1);
        scanf("%d",&mynumbers[i]);
    }
    for(int i=0;i<=9;i++){
        printf("the value is %d value \n",mynumbers[i]);
        
    }
    return 0;
}