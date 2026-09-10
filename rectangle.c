#include <stdio.h>

int main()
{
    int length, width;

    printf("Enter length : ");
    scanf("%d", &length);

    
    printf(" width: ");
    scanf(" %d", &width);

    int area=length*width;


    printf("Area = %d\n", area);

    return 0;
}