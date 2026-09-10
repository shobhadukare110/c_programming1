#include<stdio.h>
int main()
{
    for(int r=0; r<5;r++)
    {
        for (int c=0; c<5; c++)
        {
            if(r%2==0)
            printf("5");
            else
            printf("7");
        }
        printf("\n");
    }
}