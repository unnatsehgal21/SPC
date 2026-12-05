#include <stdio.h>
int main(){
    char productname[20];
    int quantity;
    float price, total;
    printf("Enter product name: ");
    scanf("%s", productname);
    printf("Enter quantity: ");
    scanf("%d", &quantity);
    printf("Enter price: ");
    scanf("%f", &price);
    total = quantity*price;
    printf("Product name: %s\n", productname);
    printf("Quantity: %d\n", quantity);
    printf("Price: %f\n", price);
    printf("Total: %f\n", total);
    return 0;
}