# include <stdio.h>
 
//function type

//DEfault function
// int hello(){
//    printf("Hello World");
//  }
//  int main()
// {
//    hello();
// }

// parameterized function

int add(int a, int b)
{
   int c=a+b;
   printf("%d",c);
}
int main(){
  add(5, 10);
  printf("parameterized function");
}


