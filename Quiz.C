#include<stdio.h>
#include<ctype.h>
int main (){

    char Question[][200] = {"1.What is the largest palnet in the solar system?",
                            "\n2.What is the hottest planet in solar system?",
                            "\n3.What are the constellations in solar system?",
                            "\n4.Is pluto a planet or not?"};

    char options[][200] = {"A.Jupiter\nB.Saturn\nC.Earth\nD.Venus",
                            "\nA.Earth\nB.Venus\nC.Mercury\n.D.Pluto",
                            "\nA.Orion\nB.Big Dipper\nC.None of the above\nD.All of the above",
                            "\nA.Yes\nB.No\nC.Dwarf Planet\nD.Dead Planet"};


    char AnsweKey[] = {'A','B','D','C'};

    int questioncount= sizeof(Question) / sizeof(Question[0]);

    char guess = '\0';
    int score = 0;

    printf("\n***Quiz Game***\n");

    for(int i = 0;i<questioncount;i++){
        printf("%s\n",Question[i]);
        printf("%s\n",options[i]);
        printf("Enter your choice:");
        scanf(" %c",&guess);

        guess = toupper(guess);

        if(guess == AnsweKey[i]){
            printf("Correct");
            score++;
        }
        else{
            printf("Incorrect");
        }
    }
    printf("\nYour Score is %d out of 4 [%d/4]",score,score);

    return 0;
}