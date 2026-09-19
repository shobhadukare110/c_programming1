#include <stdio.h>

int main()
{
    char city[50];

    printf("Enter your city: ");
    gets(city);

    printf("Your city is: ");
    puts(city);

    return 0;
}