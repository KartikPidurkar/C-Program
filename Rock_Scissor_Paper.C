#include<stdio.h>
#include<stdlib.h>
#include<time.h>
// error of not showing final output of win or lose  
int getComputerChoice();
int getUserChoice();
void checkwinner(int userChoice,int ComputerChoice);
int main(){
    srand(time(NULL));
    printf("*** ROCK PAPER SCISSORS ***\n");

    int UserChoice = getUserChoice();
    int ComputerChoice = getComputerChoice();
    
    switch (UserChoice)
    {
    case 1:
        printf("you chose ROCK\n");
        break;
    case 2:
        printf("you chose PAPER\n");
        break;
    
    case 3:
        printf("you chose SCISSORS\n");
        break;
    }

    switch (ComputerChoice)
    {
    case 1:
        printf("computer chose ROCK\n");
        break;
    case 2:
        printf("computer chose PAPER\n");
        break;
    
    case 3:
        printf("computer chose SCISSORS\n");
        break;
    }
    return 0;
}
int getComputerChoice(){
    return (rand()%3)+1;
}

int getUserChoice(){
    int choice = 0;
    do{
        printf("Choose an option\n");
        printf("1.ROCK\n");
        printf("2.PAPER\n");
        printf("3.SCISSORS\n");
        printf("Enter your choice:");
        scanf("%d",&choice); 
    }while(choice<1||choice>3);
    return choice;
}

void checkwinner(int UserChoice,int ComputerChoice){
    if(UserChoice == ComputerChoice){
        printf("It's a TIE");

    }
    else if((UserChoice == 1 && ComputerChoice == 3)||
            (UserChoice == 2 && ComputerChoice == 1) ||
            (UserChoice == 3 && ComputerChoice == 2)){
        printf("You win");
    }
    else{
        printf("You lose");
    }
    
}
