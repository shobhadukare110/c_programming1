#include<stdio.h>
int main()
{
	FILE *p;
	f=fopen("demo1.txt","r");
	char collect [100];
	while(fscanf(p,"%s",collect)!=EOF)
	{
		
	printf("%s",collect);	
	}
	
}
