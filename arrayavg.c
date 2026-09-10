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
   printf("Sum of an array:\n %d" ,sum);
   printf("Avg of the array:\n%d", sum/5);
   
   return 0;
}