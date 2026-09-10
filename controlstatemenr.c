//if statement 
// only one condition
#include<stdio.h>
//int main()
//{
//	//int num=57;
//	
//	
//	int num;
//	printf("Enter a Number:");
//	scanf("%d",&num);
//	
//	
//	if(num%2==0)
//	
//	{
//		printf("It Is Even");
//	}
//	else                         //if else
//	{
//		printf("It Is Odd");
//	}
//}
 
 // else if
 //one or more condition check
 
// int main()
// {
// 	int a=34;
// 	int b=96;
// 	int c=98;
// 	
// 	if(a>b&& a>c){
//	 
// 	printf("%d  is largest",a);
//    }
//    
//    else if (b<a && b<c)
//    {
//    	printf("%d is largest",b);
//	}
//	else
//	{
//		printf("%d is largest",c);
//	}
// 	
//  } 


//switch case
//alternative statement to else if
//here is a only one block but multiple case

int main()
{
	int time=1 ;
	switch(time)
	{
		case 6: 
		printf("good morning");
		break;
		
		 case 12:
		 printf("good affternoon");
		 break;
		 
		 case 23:
		 printf("good evening");
		 break;
		 
		 default:
		 	printf("Invalid Input");
		 
	}
	 
}
