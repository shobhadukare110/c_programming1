#include<stdio.h>
struct emp {
   int id;
   char name[20];
}e1;

int main(){
   e1.id = 101;
   strcpy(e1.name, "John Doe");
   printf("Id: %d\n", e1.id);
   printf("Name: %s\n", e1.name);

}