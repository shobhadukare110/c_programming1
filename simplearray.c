#include<stdio.h>
int main()
{
   int arr[5]={1,2,3,4,5};  //user input
   int i=0; 
   for(int i=0; i<5; i++ )
   {
      printf("i:%d%",arr[i]);
      printf("%d\n",i);
   }
   printf("count:%d",i);
   return 0;
}