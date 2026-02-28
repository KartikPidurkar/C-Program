#include<stdio.h>
#include<math.h>  // For the math functions.
int main(){
    double radius = 0.0;
    double Area = 0.0;
    const double PI = 3.14; // const sets it as a permanent value.
    double Surface_Area = 0.0;
    double volume = 0.0;

    printf("Enter the radius: ");
    scanf("%lf",&radius);

    Area = PI * pow(radius, 2);
    Surface_Area = PI * 2* radius;
    volume = (4.0/3.0) * PI * pow(radius, 3);

    printf("The Area of Circle is %.2lf\n", Area);
    printf("The Surface Area of Circle is %.2lf\n", Surface_Area);
    printf("The Volume of Circle(If Possible) is %.2lf\n", volume);


    return 0 ;
}