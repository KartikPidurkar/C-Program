#include<stdio.h>
#include<string.h>
int main(){
    // Shopping cart program
    char itemname[50] = "";
    float price = 0.0f;
    int quantity = 0;
    char currency = '$';
    float total = 0.0f;
    
    printf("What item you would like to buy:");
    fgets(itemname, sizeof(itemname), stdin);
    //getchar();

    printf("What the price of each item:");
    scanf("%f", &price);

    printf("How many would you like:");
    scanf("%d", &quantity);
    total = price * quantity;
    printf("Your total is %.3f",total);
    return 0 ;
}