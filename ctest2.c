#include<stdio.h>

int main()
{
   FILE *p;
   p=fopen("demo.txt","r");
   char collect [100];

   while(fscanf(p,"%s",collect)!=EOF)
   {
      printf("%s",collect);

   }
   rewind(p);

   while(fscanf(p,"%s",collect)!=EOF)
   {
      printf("%s",collect);
   }

   rewind(p);

   while
}