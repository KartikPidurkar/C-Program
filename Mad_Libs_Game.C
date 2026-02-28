#include<stdio.h>
#include<string.h>
// Math Libs Game 
int main(){
    char noun[50]="";
    char verb[50]="";
    char Adj1[50]="";
    char Adj2[50]="";    
    char Adj3[50]="";

    printf("Enter an Adjective (description): ");
    fgets(Adj1,sizeof(Adj1),stdin);
    Adj1[strlen(Adj1) - 1]='\0';

    printf("Enter a noun (animal or person): ");
    fgets(noun,sizeof(noun),stdin);
    noun[strlen(noun) - 1]='\0';

    printf("Enter an Adjective (description): ");
    fgets(Adj2,sizeof(Adj2),stdin);
    Adj2[strlen(Adj2) - 1]='\0';

    printf("Enter a verb (ending with -ing): ");
    fgets(verb,sizeof(verb),stdin);
    verb[strlen(verb) - 1]='\0';

    printf("Enter an Adjective (description): ");
    fgets(Adj3,sizeof(Adj3),stdin);
    Adj3[strlen(Adj3) - 1]='\0';

    printf("\nToday i went to %s the zoo.\n",Adj1);
    printf("In an exhibit I saw a %s.\n",noun);
    printf("%s was %s and %s!\n", noun , Adj2 , verb);
    printf("I was %s!\n", Adj3);


    return 0;

}