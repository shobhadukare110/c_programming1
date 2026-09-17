#include<stdio.h>

int main()
{
    int r;
    int c;
    char ch='A';
    for( int r=0; r<3; r++)
    {
        for(int c=0; c<3; c++)
        {
            printf("%c", ch);
        }
        ch++;
        printf("\n",);
    }
    return 0;
}
