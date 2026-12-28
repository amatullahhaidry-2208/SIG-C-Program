#include<stdio.h>
int main()
{
	int a;
	printf("Enter a number:");
	scanf("%d",&a);
	
	if(a%2==0)
	{
		printf("User entered number is even.");
		printf("\nHURRAY!!");
	}
	else
	{
		printf("User entered number is odd.");
	}
	
	return 0;
}
