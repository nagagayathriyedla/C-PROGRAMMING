//electricity bill generation
#include<stdio.h>
int main()
{
	int units;
	float amount;
	printf("print no.of units:");
	scanf("%d",&units);
	if(units<=30)
	{
		amount=units*2.5;
		printf("electric bill=%.2f\n",amount);
	}
	else if(units<=70)
	{
		amount=30*2.5+(units-30)*4.00;
		printf("electric bill=%.2f\n",amount);
	}
	else if(units<=150)
	{
		amount=30*2.5+40*4.00+(units-70)*6.00;
		printf("electric bill=%.2\n",amount);
	}
	else if(units<=250)
	{
		amount=75+160+480+(units-150)*8.00;
		printf("electric bill=%.2f\n",amount);
	}
	else if(units>=251)
	{
	    amount=75+160+480+800+(units-250)*10.00;
	    printf("electric bill=%.2f\n",amount);
	}
	else
	{
		printf("please give positive values\n");
		printf("thank you!visit again\n");
	}
	return 0;
}

