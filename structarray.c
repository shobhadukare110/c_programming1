#include<stdio.h>
struct student
{
	int id;
	char name[10];
};

int main()
{
	struct student s[5];
	int i;
	for (i=0; i<5; i++)
	{
		printf("\n Enter Id:");
		scanf("%d, &s[i].id ");
		printf("\n Enter name:");
		scanf("%s",&s[i].name);
		
	}
}
