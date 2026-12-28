#include<stdio.h>
int main(){
	int principal,rate,time,simpleInterest;
	
	printf("Enter principal value: ");
	scanf("%d",&principal);
	printf("Enter interest rate value: ");
	scanf("%d",&rate);
	printf("Enter time: ");
	scanf("%d",&time);
	
	simpleInterest=(principal*rate*time)/100;
	
	printf("Simple interest:%d ",simpleInterest);
	
	return 0;

}
