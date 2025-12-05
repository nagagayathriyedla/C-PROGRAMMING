//heron's formula
#include<stdio.h>
#include<math.h>
int main()
{
	int a,b,c,s;
	float h;
	scanf("%d,%d,%d",&a,&b,&c);
	s=(a+b+c)/2.0;
	h=sqrt(s*(s-a)*(s-b)*(s-c));
	printf("area of triangle is %.4f",h);
	return 0;
}
