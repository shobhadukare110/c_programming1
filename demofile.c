// file handling

#include<stdio.h>
int main()
{
   FILE *p;   //holds the address of file
   p=fopen("demo.txt","w");    //open and creat
   fprintf(p,"I am a Demo, 1 File");  //printing state
   fclose(p);
}