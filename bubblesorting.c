#include<stdio.h>
// function to perform bubble sort
void bubbleSort(int arr[], int size) 
{
   for (int i = 0; i < size-1; i++) 
   {
      for (int j = 0; j < size-i-1; j++) 
      {
         if (arr[j] > arr[j+1]) 
         {
            //swap if the element found is greater than the next element
            int temp = arr[j];
            arr[j] = arr[j+1];
            arr[j+1] = temp;
         }
      }
   }
}
int main() 
{
   int arr[5] = {2, 6, 5, 7, 8};
   int size = sizeof(arr)/sizeof(arr[0]);
   printf("original Array: \n");
   printf("arr, size");
   printf("\n");

   bubbleSort(arr, size);
   printf("Sorted array: \n");
   printf("arr, size");

   return 0;
}