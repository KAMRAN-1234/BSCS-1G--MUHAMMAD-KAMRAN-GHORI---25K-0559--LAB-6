#include<stdio.h>
int main(){
	printf("MULTIPLICATION\n");	
	int num,n;
	printf("Enter the number: ");
	scanf("%d",&num);
	printf("Enter how many time you want to apply multiplication: ");
	scanf("%d",&n);
	
	int ans=0;
	for(int i=0;i<n;i++){
		ans+=num;
	}
	printf("The ans is:%d\n",ans);
	
	printf("DIVISION\n");
	int num1,n1;
	printf("Enter the number: ");
	scanf("%d",&num1);
	printf("Enter the number by which you want to divide: ");
	scanf("%d",&n1);
	if(n1==0){
		printf("The ans is undefined\n");
		return 0;
	}
int count=0;
while(num1>0){
	count++;
	num1-=n1;
	
}
if(num1!=0){
	printf("The number is not perfectly divisible\n");
	return 0;
}	
	printf("The ans is:%d\n",count);
	
	return 0;
}
