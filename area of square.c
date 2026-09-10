#include<stdio.h>

int main()
{
	int side;
	printf("Enter the side:");
	scanf("%d",&side);
	
	printf("Area of Square is:%d\n",side*side);
	
	
	// area of circle
	
	int radius;
	printf("Enter radius:");
	scanf("%d",&radius);
	
	printf("area of circle:%d",3.14*radius*radius);
	return 0;
	
}
