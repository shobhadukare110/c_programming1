#include<stdio.h>
int update(int n){
	printf("\nbefore updation n=%d",n); //10
    n=n+1;
    printf("\nafter updation n=%d",n); //11
	
}

int main(){
	int n=10;
	printf("Before function call n=%d",n); //10
	update(n);
	printf("\nafter function call n=%d",n); //10
}
