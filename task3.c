#include<stdio.h>
int main(){
	int n;
	printf("Enter the number: ");
	scanf("%d",&n);
	
	if(n<10){
		printf("Enter a 2 digit number\n");
		return 0;
	}
	
	int lastdigit=n%10;
	
	while(n>=10){
		n/=10;
	}
	
	int firstdigit=n;
	
	printf("The answer is:%d",firstdigit+lastdigit);
	
	
}
