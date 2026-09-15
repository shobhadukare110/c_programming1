#include<stdio.h>
int update(int *n )
{
	printf("\n Before update n=%d", *n);
}

int main  ()
{
	int n=10;
	printf("Before function call n=%d , n");
	remove(&n);
}
