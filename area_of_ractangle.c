#include<stdio.h>

int main() 
{
    int l, w;
    printf("%Enter the value of l:",&l);
    scanf("%d",&l);
    
    printf("%Enter the value of w:",&w);
    scanf("%d",&w);
    //scanf("%d%d", &l, &w);
    printf("Area: %d", l*w);
    return 0;
}
