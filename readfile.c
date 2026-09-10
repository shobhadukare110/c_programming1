#include<stdio.h>
int main()
{
   FILE *p;   //holds the address of file
   p=fopen("demo.txt","r"); //open and read
   char collect[100];
   
   while(fscanf(p," %s ",collect)!=EOF)
   {
      printf( " %s ",collect);
   }
   
}