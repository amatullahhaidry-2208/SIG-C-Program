#include<stdio.h>
int main()
{
	int length, breadth, area, perimeter;
	
	printf("\nEnter value of length: ");
	scanf("%d",&length);
	printf("\nEnter value of breadth: ");
	scanf("%d",&breadth);
	
	perimeter=2*(length+breadth);
	area=length*breadth;
	
	printf("\nPerimeter of rectangle is: %d",perimeter);
	printf("\nArea of rectangle is: %d",area);
	
	return 0;

}

