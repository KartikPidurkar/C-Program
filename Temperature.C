#include<stdio.h>
int main (){
    // Temperature Converter

    char choice = '/0' ;
    float celsius = 0.0f;
    float fahernheit = 0.0f;

    printf("Temperature Converter");
    printf("C.celsius to fahernheit\n");
    printf("F.fahernheit to celsius\n");
    printf("Enter Choice (C OR F):");
    scanf("%c",&choice);
    
    if(choice == 'C'){
        // Celsius to Fahernheit
        printf("Enter the Celsius Value:");
        scanf("%f",&celsius);
        fahernheit = ((celsius*1.8)+32);
        printf("The Temperature in Fahernheit is: %.2fF",fahernheit);
    }
    else if(choice == 'F'){
        // Fahernheit to celsius
        printf("Enter the Fahernheit Value:");
        scanf("%f",&fahernheit);
        celsius = ((fahernheit*1.8)+32);
        printf("The Temperature in Fahernheit is: %.2fC",celsius);
    }
    else{
        printf("Invalid Choice");
        
    }



    return  0 ;

}