#include <stdio.h>
#include <string.h>

int main(){

    //SHOPPING CART PROGRAM
    
    int quantity = 0;
    float price = 0.0f;
    char currency = '$';
    char item[40] = "";
    float total = 0.0f;

    printf("What item would you like to buy?: ");
    fgets(item, sizeof(item), stdin);
    item[strlen(item)-1] = '\0';

    printf("What is the price for each?: ");
    scanf("%f",&price);

    printf("How many would you like to buy?: ");
    scanf("%d",&quantity);

    printf("You have bought %d %s/s\n",quantity, item);
    total = price * quantity;
    printf("%c%.2f\n", currency, total);

}