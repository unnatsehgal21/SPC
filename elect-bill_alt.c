#include <stdio.h>
int main()
{ 
    int units;
    double bill,surcharge=0,totalbill;
    printf("Enter the number of units consumed: ");
    scanf("%d",&units);
    bill=(units<=100)?units*2:
         (units<=300)?(100*2+(units-100)*3):
         (units<=600)?(100*2+200*3+(units-300)*5):
         (100*2+200*3+300*5+(units-600)*7);
         surcharge = (bill>2000)?bill*0.1:0;
         totalbill=bill+surcharge+100;
         printf("Your total bill is: %.2lf\n",totalbill);
         return 0;

}