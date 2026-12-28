#include<stdio.h>
#include<math.h>
int main(){
	int p,r,t,n,a,ci;
	
	printf("Enter principal value: ");
	scanf("%d",&p);
	printf("Enter interest rate value: ");
	scanf("%d",&r);
	printf("Enter time: ");
	scanf("%d",&t);
	printf("Enter compounding frequency per year : ");
	scanf("%d",&n);
	
	a=p*pow((1+r/n),n*t);
	printf("total amount:%d ",a);
	
	ci=a-p;
	printf("\nCompound interest:%d",ci);
	return 0;

}
