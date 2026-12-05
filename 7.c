#include <stdio.h>
int main(){
float englishmarks,mathsmarks,computersciencemarks,sum,avg;
printf("enter marks of english");    
scanf("%f",&englishmarks);
printf("enter marks of maths"); 
scanf("%f",&mathsmarks);
printf("enter marks of computer science");    
scanf("%f",&computersciencemarks);
sum=englishmarks+mathsmarks+computersciencemarks;
printf("sum of marks is %f",sum);
avg=sum/3;
printf("\naverage of marks is %f",avg);
return 0;
}