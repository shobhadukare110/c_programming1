#include<stdio.h>
int display()
{
	static int a=90;  // when you call funtion in no of time then o/p was change no of time of funtion calling
	int c=a+1;
	printf("a=%d ", c);
	
	int b=90;
	int d=b+1;
	printf(" c= %d ", d);
}
int main()
{
	display();
	display();
	display();
}
