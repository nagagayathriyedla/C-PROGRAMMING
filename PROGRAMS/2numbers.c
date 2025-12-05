#include<stdio.h>
int main()
{
	int num1,num2,Sum,Difference,Product,Quotient,Remainder;
	printf("enter the value of num1:");
	scanf("%d",&num1);
	printf("enter the value of num2:");
	scanf("%d",&num2);
	Sum=num1+num2;
	Difference=num1-num2;
    Product=num1*num2;
	Quotient=num1/num2;
	Remainder=num1%num2;
	printf("Sum:%d\n",Sum);
	printf("Difference:%d\n",Difference);
	printf("Product:%d\n",Product);
	printf("Quotient:%d\n",Quotient);
	printf("Remainder:%d\n",Remainder);
	return 0;
}
