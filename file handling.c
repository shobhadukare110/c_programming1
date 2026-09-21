// file handling 
#include<stdio.h>

int main()
{
	FILE *p; /// holds the address of file 
	p=fopen("Demo1.txt","w");
	fprintf(p, "I am a demo 1 file");
	
	
	
}
