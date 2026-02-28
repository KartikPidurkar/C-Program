#include<stdio.h>
#include<math.h>
int main(){
    // Compound Interest Calculator
    double P = 0.0;
    double R = 0.0;
    double T = 0.0;
    double n = 0.0;
    double compound = 0.0;

    printf("Compound Intrest Calculator\n");
    printf("Enter the principal (P): ");
    scanf("%lf",&P);
    printf("Enter the interest (R): ");
    scanf("%lf",&R);
    printf("Enter the interest times compounded (n): ");
    scanf("%lf",&n);
    printf("Enter the duration (T): ");
    scanf("%lf",&T);

    //compound = P * (1+(R/n)) * pow(n,T) ;
    //printf("Your compound on the principal of %.2lf interest of %.2lf over the 
    //span if %.2lf years is %.2lf",P,R,T,compound);


    compound = P * pow( (1 + R/n), n*T ); // compound formula.
    printf("Compound is %.2lf ",compound);
    return 0 ;

}