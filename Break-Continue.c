#include <stdio.h>
int main(){
    for(int i=1;i<= 20;i++){
        if(i==13){
            break;
            // continue;
        }else{
            printf("%d\n",i);
        }
    }
    return 0;
}