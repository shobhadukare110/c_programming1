#include<stdio.h>
int main()
{
   FILE *fp;
   fp=fopen("file.txt","w");
   fputc('a',fp);

   fclose(fp);


   
   char c;

   fp=fopen("demo.txt","r");

   while((c=fgetc(fp))!=EOF)
{
   printf("%c",c);
}
fclose(fp);

}