//area of triangle//
#include<stdio.h>
int main()
{
	float height,breadth,area;
	printf("height is");
	scanf("%f",&height);
	printf("breadth is");
	scanf("%f",&breadth);
	printf("height = %f,breadth = %f",height,breadth);
	area = 0.5*height*breadth;
	printf("\narea of rectangle=%f",area);
	return 0;
	
}
