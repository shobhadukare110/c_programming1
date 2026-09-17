#include<stdio.h>
int main()
{
	char word[100];
	printf("Enter one word:");
	//scanf("%s",&word);
	
	gets(word); // gets and puts used insted of scanf
	
	printf("The word is ",word);
	puts(word);
	
	int len=strlen(word); // measures the string length
	printf("%d",len);
	
	
}
