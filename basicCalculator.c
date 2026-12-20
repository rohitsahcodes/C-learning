
#include <stdio.h>

int main()
{

    char optr = '\0';
    float firstNum = 0.0f;
    float secondNum = 0.0f;
    float result = 0.0f;

    printf("Enter the first number: ");
    scanf("%f", &firstNum);

    printf("Enter the optr (+ - * /): ");
    scanf(" %c", &optr); // clr \n from input butter..

    printf("Enter the second number: ");
    scanf("%f", &secondNum);

    switch (optr)
    {
    case '+':
        result = firstNum + secondNum;
        printf("Result = %.4f\n", result);
        break;

    case '-':
        result = firstNum - secondNum;
        printf("Result = %.4f\n", result);
        break;

    case '*':
        result = firstNum * secondNum;
        printf("Result = %.4f\n", result);
        break;

    case '/':
        if (secondNum == 0)
        {
            printf("You cannot divide by zero!\n");
        }
        else
        {
            result = firstNum / secondNum;
            printf("Result = %.4f\n", result);
            break;
        }

    default:
        printf("You are an idiot! enter valid inputs.\n");
        break;
    }
    return 0;
}