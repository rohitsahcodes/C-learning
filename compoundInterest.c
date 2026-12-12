#include <stdio.h>
#include <math.h>

int main(){
    //Compound Interest Calculator

    //principle(P)
    float P = 0;

    //rate percentage (r)
    float r = 0.0;

    //time in years (t)
    float t = 0.0;

    //no. of compuounding per year
    float n = 0.0;

    //Total amount
    float A = 0.0f;

    printf("Compound Interest Calculator\n");
    printf("Enter the principle (P): ");
    scanf("%f", &P);

    printf("Enter the interest rate % (r): ");
    scanf("%f", &r);
    r /= 100;

    printf("Enter the # of years (t): ");
    scanf("%f", &t);

    printf("Enter # of times compounded per year (n): ");
    scanf("%f", &n);

    A = P * pow((1+(r/n)), n*t);


    printf("After %.0f years, the total will be $%.2f\n", t, A);


    return 0;

}