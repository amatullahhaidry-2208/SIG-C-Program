#include<stdio.h>
int main()
{
	int dividend,divisor,remainder,quotient;
	printf("Enter dividend:");
	scanf("%d",&dividend);
	printf("Enter divisor:");
	scanf("%d",&divisor);
	
	remainder = dividend % divisor;
	quotient = dividend/divisor;
	
	printf("\nRemainder : %d",remainder);
	printf("\nQuotient : %d",quotient);
	
	return 0;
	
}
