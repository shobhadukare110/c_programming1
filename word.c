#include<stdio.h>
int main()
{
	char word[100];
	printf("Enter one word:");
	//scanf("%s",&word);
	gets(word);
	
	printf("The word is %s",word);
	puts(word);
}
