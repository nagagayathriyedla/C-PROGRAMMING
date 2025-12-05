#include<stdio.h>
int main()
{
	int month;
	printf("enter the month:");
	scanf("%d",&month);
    if(month==1)
	{
	printf("january\n");
    }
	else if(month==2)
	{
	printf("febuary\n");
	}
	else if(month==3)
	{
	printf("march\n");
    }
	else if(month==4)
	{
	printf("april\n");
	}
	else if(month==5)
	{
	printf("may\n");
    }
	else if(month==6)
	{
	printf("june\n");
	}
	else if(month==7)
	{
	printf("july\n");
    }
	else if(month==8)
	{
	printf("august\n");
	}
	else if(month==9)
	{
	printf("september\n");
    }
	else if(month==10)
	{
	printf("october",month);
	}
	else if(month==11)
	{
	printf("november\n");
	}
	else if(month==12)
	{
	printf("december\n");
    }
	else
	{
	printf("invalid month");
	}
	printf("thank you!visit again\n");
    return 0;
}

