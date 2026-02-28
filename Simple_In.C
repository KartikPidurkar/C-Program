#include<stdio.h>
#include<math.h>
int main(){
    // simple Interest Calculator
    float P = 0.0;
    float R = 0.0;
    float T = 0.0;
    double Simple = 0.0;
    printf("Simple Intrest Calculator\n");
    printf("Enter the principal (P): ");
    scanf("%f",&P);
    printf("Enter the interest (R): ");
    scanf("%f",&R);
    printf("Enter the duration (T): ");
    scanf("%f",&T);

    Simple = (P*R*T)/100;
    printf("Your Simple on the principal of %.2f interest of %.2f over the span if %.2f years is %.2lf",P,R,T,Simple);

    return 0 ;

}