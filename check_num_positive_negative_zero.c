#include<stdio.h>
int main()
{
	int num;
	
	printf("Enter a number: ");
	scanf("%d",&num);
	
	if(num<0)
	{
		printf("Number entered is negative.");
		printf("\nRETRY!!");
	}
	else if(num==0)
	{
		printf("Number entered is 0.");
	}
	else
	{
		printf("Positive number entered.");
	}
	return 0;
}
