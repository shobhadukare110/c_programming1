#include<stdio.h>
int main()
{
   int arr[5]={ 1,2,3,4,5};
   int sum=0;
   for(int i=0;i<5;i++)
   {
      printf("%d",arr[i]); // arr[0] 1
      sum= sum+arr[i]; // 0+1
   }
   printf("\n Sum of an array: %d" ,sum);
   
   return 0;
}