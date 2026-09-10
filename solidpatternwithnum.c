#include<stdio.h>
int main()
{
    for(int r=0;r<3; r++)
    {
        for(int c=0; c<3; c++)
        {
           printf("%d",c+1);  
        }
        printf("\n");
    }
    return 0;
}