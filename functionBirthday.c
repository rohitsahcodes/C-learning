// function basic...

#include <stdio.h>
#include <string.h>

void happyBirthday(char name[], int age)
{ /// name and age in intitialized it take argument of calling fn so it is parameter
    printf("Happy Birthday to You!");
    printf("\nHappy Birthday to You!");
    printf("\nHappy Birthday Dear %s", name);
    printf("\nHappy Birthday to You!");
    printf("\nYou are %d years old!\n", age);
}

int main()
{
    char name[50] = "";
    int age = 0;

    printf("Enter you name: ");
    fgets(name, sizeof(name), stdin);  //scanf didn't take blank space so fgets
    name[strlen(name) - 1] = '\0'; //if we enter rohit it stores as rohit(\n) so to remove that extra new line

    printf("Enter your age: ");
    scanf("%d", &age);

    happyBirthday(name, age); // name and age are arguments
    return 0;
}