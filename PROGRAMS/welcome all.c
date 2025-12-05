#include<stdio.h>
#include<stdlib.h>
int main()
{
	int a,b;
	char n;
	printf("enter the values of a,b:");
	scanf("%d,%d",&a,&b);
	fflush(stdin);
	printf("enter the airthematical operator:");
	scanf("%c",&n);
	switch(n)
	{
	 case'+':printf("addition is %d\n",a+b);break;
	 case'-':printf("substraction id %d\n",a-b);break;
     case'*':printf("multiplication is %d\n",a*b);break;
	 case'/':printf("division is %d\n",a/b);break;
	 case'%':printf("modulo division is %d\n",a%b);break;
	default:
	   printf("invalid operator\n");break;
	}
    printf("thank you!visit again");
    return 0;
}


