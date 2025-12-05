//rainbow colours
#include<stdio.h>
int main()
{
	char n,V,I,B,G,Y,O,R,v,i,b,g,y,o,r;
	printf("enter the character(VIBGYOR):");
	scanf("%c",&n);
	if(n==v||n==V)
	{
		printf("voilet\n");
	}
	else if(n==i||n==I)
	{
		printf("indigo\n");
	}
	else if(n==b||n==B)
	{
		printf("blue\n");
	}
	else if(n==g||n==G)
	{
		printf("green\n");
	}
	else if(n==y||n==Y)
	{
		printf("yellow\n");
	}
	else if(n==o||n==O)
	{
		printf("orange\n");
	}
	else if(n==r||n==R)
	{
		printf("red\n");
	}else
	{
		printf("invalid colour");
	}
	printf("thank you!visit again");
	return 0;
}
