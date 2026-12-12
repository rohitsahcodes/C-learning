#include<stdio.h>
#include<math.h>
int main(){

    double radius = 0.0f;
    double area = 0.0f;
    double surfaceArea = 0.0f;
    double volume = 0.0f;
    float PI = 3.14159;

    printf("Enter the value of radius: ");
    scanf("%lf",&radius);

    area = PI * pow(radius, 2);
    printf("Area = %.2lf\n", area);

    surfaceArea = 4 * PI * pow(radius, 2);
    printf("Surface Area = %.2lf\n", surfaceArea);

    volume = (4.0/3.0) * PI * pow(radius, 3);
    printf("Volume = %.2lf\n", volume);
}