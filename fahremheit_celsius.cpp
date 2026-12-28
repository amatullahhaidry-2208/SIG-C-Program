#include<stdio.h>
int main()
{
	float tempCelsius,tempFahrenheit;
	printf("Enter temperature in Fahrenheit:");
	scanf("%f",&tempFahrenheit);
	
	tempCelsius=(tempFahrenheit-32)*5/9;
	printf("Temperature in celsius is:%f",tempCelsius);
	return 0;
}
