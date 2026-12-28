#include<stdio.h>
int main()
{
	float tempCelsius,tempFahrenheit;
	printf("Enter temperature in celsius:");
	scanf("%f",&tempCelsius);
	
	tempFahrenheit=(tempCelsius*9/5)+32;
	printf("Temperature in fahrenheit is:%f",tempFahrenheit);
	return 0;
}
