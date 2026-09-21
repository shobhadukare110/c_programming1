// file handling 
#include<stdio.h>

int ami()
{
	FILE *p; /// holds the address of file 
	p=fopen("Demo1.txt","w");
	fprint(p, "I am a demo 1 file");
	fclose(p);
	
	
}
