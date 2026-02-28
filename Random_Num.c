#include<stdio.h>   // psuedo number guesser 
#include<stdlib.h>
#include<time.h>
int main(){

    srand(time(NULL));
    int min = 50;
    int max = 100;

    //printf("%d",RAND_MAX); // RAND_MAX gives the maximum value of random number
    int randomnum1=(rand() % (max - min + 1)) + min ;
    int randomnum2=(rand() % (max - min + 1)) + min ;
    int randomnum3=(rand() % (max - min + 1)) + min ;

    printf("%d %d %d",randomnum1,randomnum2,randomnum3);






    return 0;

}