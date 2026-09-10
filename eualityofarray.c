#include<stdio.h>
int main()
{
   int arr[5]={1,2,3,4,5};  //user input
   int arr1[7]={1,2,3,4,5,6,7};
   int i=0; 
   for(int i=0; i<5; i++ )
   {
      //count ++;
   }
   printf("count of 1st:%d",i);
   -----------------------
   int j=0;
   for( j=0; j<7; j++)
   {
      //count++;
   }
   printf("count of 2nd :%d",j);

   if(i==j)
   {
      printf("Array are equal");
   }
   else
   {
      printf("Array is not equal");
   }
   return 0;
}