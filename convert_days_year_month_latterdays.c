#include<stdio.h>
int main()
{
	int days, years, months, latterDays;
	
	printf("Enter total days: ");
	scanf("%d",&days);
	
	years = days / 365;
	months = (days % 365) / 30;
	latterDays = (days % 365) % 30;
	
	printf("%d year/s,%d month/s,%d day/s",years,months,latterDays);
	return 0;
}
