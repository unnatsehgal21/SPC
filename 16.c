#include <stdio.h>
int printname(){
    printf("To print my name \n");
    return 0;
}

int printaddress(){
    printf("To print my address \n");
    return 0; 
}
int main(){
    printname();
    printf("this is main function \n");
    
    printaddress();
}