#include<stdio.h>

int main()
{
   int i;
   printf("Enter the number:");
   scanf("%d",&i);

   while(i<=50)
   {
      printf("%d\n",i);
      i++; /// mandatory
   }

   
   /*for(int i=0; i<=10;i++)
   {
      printf("\n%d",i);
   }*/
}