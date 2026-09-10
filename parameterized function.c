#include<stdio.h>

//int c;             //global variable

int add(int a,int b){
	int c;
	c=a+b;  //34+6
	printf("\n%d",c);
}

// parameterized function


int sub(int a,int b){
	int c;
	c=a-b;  //34+6
	printf("\n%d",c);
	
}


int mul(int a,int b){
	int c;
	c=a*b;  //34+6
	printf("\n%d",c);
}


int div(int a,int b){
	int c;
	c=a/b;  //34+6
	printf("\n%d",c);
}

int mod(int a,int b){
	int c;
	c=a%b;  //34+6
	printf("\n%d",c);
}

int main()
{
	printf("Parametrized fun");
	add(36,6);
	sub(36,6);
	mul(36,6);
	div(36,6);
	mod(36,6);
}

