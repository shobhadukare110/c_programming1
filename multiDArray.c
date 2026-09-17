#include<stdio.h>
int main()
{
	
	int num[2][2][2]={{{2,3},{4,5}},{{6,5},{5,6}}};
	int i, j, k;
	for(i=0;i<2;i++)
	{
		for(j=0;j<2;j++)
		{
			
				for(k=0;k<2;k++)
				{
				printf("%d",num);
				
			    }
			printf("\n", num);
		}
		printf("\n",num);
	}
}
