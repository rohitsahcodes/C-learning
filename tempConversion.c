#include <stdio.h>
#include <math.h>

int main(){
    float celsius = 0.0f;
    float fahrenheit = 0.0f;

    char userChoice = '\0';

    float result = 0.0f;

    printf("Temperature Conversion Program\n");
    printf("C. Celsius to Fahrenheit\n");
    printf("F. Fahrenheit to Celsius\n");
    printf("Is the temp in Celsius (C) or Fahrenheit (F)?: ");
    scanf("%c",&userChoice );
    
    if (userChoice == 'C' || userChoice == 'c'){
        printf("Enter the temperature in Celsius: ");
        scanf("%f", &celsius);
        result = celsius * (9.0/5) + 32;

        printf("%.1f Celsius is %.1f Fahrenheit\n", celsius, result);

    } else if (userChoice == 'F' ||  userChoice == 'f'){
        printf("Enter the temperature in Fahrenheit: ");
        scanf("%f", &fahrenheit);
        result = (fahrenheit - 32) * (5.0/9);

        printf("%.1f Fahrenheit is %.1f Celsius\n", fahrenheit, result);
    } else {
        printf("Invalid Input! try again.\n");
    }

    return 0;

}