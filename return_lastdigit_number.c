#include<stdio.h>
int main()
{
	int num,firstDigit,secondDigit,thirdDigit;
	
	printf("Enter a number: ");
	scanf("%d",&num);
	
	firstDigit = num / 100;
	printf("First digit of number is:%d",firstDigit);
	
	secondDigit = (num / 10) % 10;
	printf("\nSecond digit of number is:%d",secondDigit);
	
	thirdDigit = num % 10;
	printf("\nThird digit of number is:%d",thirdDigit);
	return 0;
}
