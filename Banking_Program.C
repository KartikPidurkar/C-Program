#include<stdio.h>

void Checkbalance(float balance);
float deposit();
float withdraw (float balance);

int main(){
    //Banking Program
    int choice = 0;
    float balance = 0.0f;
    printf("***Welcome to the Bank***\n");
    do{
        printf("Select an option:\n");
        printf("\n1. Check balance\n");
        printf("2. Deposit Money\n");
        printf("3. Withdraw Money\n");
        printf("4. EXIT\n");
        printf("\nEnter your choice: ");
        scanf("%d",&choice);

        switch(choice){
            case 1:
                Checkbalance(balance);
                break;
            case 2:
                balance = balance + deposit();
                break;
            case 3:
                balance = balance - withdraw(balance);
                break;
            case 4:
                printf("\nThankyou for using the bank!"); 
                break;
            default:
                printf("\nInvalid choice Please select 1-4");
                break;       
        }
    }while (choice !=4);
    
    return 0;
}
void Checkbalance(float balance){
    printf("\nYour current balance is: $%.2f\n",balance);
}
float deposit(){
    float amount = 0.0f;
    printf("\nEnter amount to deposit:$");
    scanf("%f",&amount);
    if(amount<0){
        printf("Invalid amount\n");
        return 0.0f;
    }
    else{
        printf("Successfully deposited $%.2f\n",amount);
        return amount;
    }
    return 0.0f;
}
float withdraw (float balance){
    float amount = 0.0f;
    printf("\nEnter amount to withdraw :$");
    scanf("%f", &amount);

    if(amount < 0){
        printf("Invalid amount!\n");
        return 0.0f;
    }
    else if(amount > balance){
        printf("Insufficient funds! your balance is $%.2f\n",balance);
        return 0.0f;
    }
    else{
        printf("Successfully withdraw $%.2f\n",amount);
        return amount;
    }
    return 0.0f;
}