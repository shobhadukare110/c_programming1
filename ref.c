//call by ref/adress

#include<stdio.h>
int update(int*n){    //0x22 //0x11=10
	printf("\nBefore update n=%d",*n);
	*n=*n+1;
	printf("\nAter update n=%d",*n);
	
}
int main(){
	int n=10;  //0x11
	printf("Before function call n=%d",n);  //10
    update(&n);
    printf("\nAfter fuction call n=%d",n);
}
