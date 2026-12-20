// switch = An alternative to using many if-else statements more efficiently with fixed integer values

#include <stdio.h>

int main()
{

    int dayOfWeek = 0;
    printf("Enter 1-7 for days of week: ");
    scanf("%d", &dayOfWeek);

    switch (dayOfWeek)
    {
    case 1:
        printf("It is Sunday!\n");
        break;   //break helps to get out of switch else it will execute all below codes after condition satisfy;
    case 2:
        printf("It is Monday!\n");
        break;
    case 3:
        printf("It is Tuesday!\n");
        break;
    case 4:
        printf("It is Wednesday!\n");
        break;
    case 5:
        printf("It is Thursday!\n");
        break;
    case 6:
        printf("It is Friday!\n");
        break;
    case 7:
        printf("It is Saturday!\n");
        break;

    default:
        printf("Invalid input! try again.\n");
    }
    return 0;
}