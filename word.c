#include<stdio.h>
int main()
{
	char word[100];
	printf("Enter one word:");
	//scanf("%s",&word);
	gets(word);
	
	printf("The word is ",word);
	puts(word);
	int len=strlen(word);
	printf("%d",len);
}
