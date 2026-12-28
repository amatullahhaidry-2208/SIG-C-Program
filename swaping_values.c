#include<stdio.h>
int main(){
	
	int a;
	int b;
	//int c;
	printf("Enter value of a number:");
	scanf("%d",&a);
	printf("Enter value of b number:");
	scanf("%d",&b);

   // METHOD 2
   a=a+b;
   b=a-b;
   a=a-b;
	
	// METHOD 1
//	c=a;
//	a=b;
//	b=c;
	
	printf("Values of a and b after interchanging them is: %d %d",a,b);
	return 0;
}
