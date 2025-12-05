#include<stdio.h>
#include<stdlib.h>
int main()
{
    int a,b;
    char n;
    printf("enter the values of a and b:");
    scanf("%d%d",&a,&b);
    fflush(stdin);
    printf("enter the arithemetic operator:");
    scanf("%c",&n);
    switch(n)
    {
    	case '+':printf("add is %d",a+b);break;
    	case '-':printf("sub is %d",a-b);break;
    	case '*':printf("mul is %d",a*b);break;
   		case '/':printf("division is %d",a/b);break;
   		case '%':printf("mod div is %d",a%b);break;
	}
	return 0;
}


#include<stdio.h>
int main()
{
	int i,j;
	for(i=0;i<5;i++)
	{
		for(j=0;j<i;j++)
		{
			printf("*\t");
		}
		printf("\n");
	}
	return 0;
}
