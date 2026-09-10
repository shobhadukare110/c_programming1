#include<stdio.h>
#include<string.h>
union emp
{
   int id;
   char name[20];

}e1;
void main()
{
   e1.id=101;
   strcpy(e1.name,"abcd");

   printf("id:%d\n",e1.id);
   printf("id:%s\n",e1.name);
}