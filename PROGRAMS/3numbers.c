#include<stdio.h>
int main()
{
	int a,b,c;
	printf("enter the value of a,b,c");
	scanf("%d,%d,%d",&a,&b,&c);
	c=(a>b)&&(a>c)?a:(b>c?b:c);
	printf("greatest of three numbers is %d",c);
	return 0;
}
