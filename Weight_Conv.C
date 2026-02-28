#include<stdio.h>
#include<string.h>
int main(){
    // WEIGHT CONVERTER PROGRAM
    int choice = 0;
    float pounds = 0.0f;
    float kilograms = 0.0f;
    //float Conversion = 0.0f;

    printf("Weight Conversion Calcultor\n");
    printf("1.Kilograms To Pounds\n");
    printf("2.Pounds To Kilograms\n");
    printf("Enter your choice(1 or 2):");
    scanf("%d",&choice);

    if(choice==1){
        // Kilograms to pounds
        printf("Enter the weight in kilograms:");
        scanf("%f",&kilograms);
        pounds = kilograms*2.2;
        printf("%.2fkgs is equal to %.2flb",kilograms,pounds);
        //Conversion = kilograms*2.2;
        //printf("The weight in Pounds is %.2f :",Conversion);
    }

    else if(choice==2){
        // Pounds to kilograms
        printf("Enter the weight in pounds:");
        scanf("%f",&pounds);
        kilograms = pounds*0.454;
        printf("%.2flb is equal to %.2fkgs",pounds,kilograms);
        //Conversion = pounds*0.454;
        //printf("The weight in Kilograms is %.2f :",Conversion);
    }
    else{
        printf("Invalid choice enter valid choice ");
    }








    return 0 ;
}