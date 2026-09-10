//gets and puts

#include<stdio.h>
int main()
{
    char word[100];
    printf("Enter one Word:");
    //scanf("%s",&word);
    gets(word);
printf("The word is:");
puts(word);
}