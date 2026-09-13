#include<stdio.h>
int main()
{
   FILE *p;
   p=fopen("demo.txt","w+");

   fputs("We are very sincere",p);
   fseek(p,7,SEEK_SET);
   fputs("not",p);

   fclose(p);
}