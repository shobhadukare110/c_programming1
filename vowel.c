//print the count of vowels

#include<stdio.h>
int main(){
    char str[100];
    printf("Enter thr String:");
    gets(str);

    int count=0;
    int i=0;

    while(str[i]!='0')
    {
        if(str[i]=='a'||str[i]=='A'||str[i]=='i'||str[i]=='I'||str[i]=='e'||str[i]=='E'||str[i]=='o'||str[i]=='O'||str[i]=='u'||str[i]=='U')
        {
            count++;
        
        }
    i++;


    } printf("The count of vowels %d",count);
}