#include<stdio.h>
int main()
{
   //int arr[5]={1,2,3,4,5};
   int size,index; 
   printf("Enter array size:");
   scanf("%d",&size);
   int arr[size];
   printf("Element Of Array:");
   for(int i=0; i<size; i++)
   {
      scanf("%d",&arr[i]);
   }
   printf("Enter Index:");
   scanf("%d",&index); //3

   for(int i=0; i<size; i++)
   {

      if(i==index)
      {
         printf("%d",arr[i]);
      }
   }
    //int num=10;
 printf("Enter the num:");
//    scanf("%d,&num");
//    for(int i=0; i<10; i++)
//    {
//       scanf("%d",&num);
//    }
//    if(i>num)
//    {
//       printf("Largest no. of Array:");

//    }
//    else{
//       printf("Largest no. of Array:");
//   // }

   return 0;
}