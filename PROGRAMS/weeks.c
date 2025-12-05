#include<stdio.h>
int main()
{
	int week;
	printf("enter week value");
	scanf("%d",&week);
	if(week==1)
	printf("monday\n");
    else if(week==2)
	printf("tuesday\n");
    else if(week==3)
    printf("wednesday\n");
	else if(week==4)
    printf("thursday\n");
	else if(week==5)
    printf("friday\n");
	else if(week==6)
    printf("saturday\n");
    else if(week==7)
    printf("sunday\n");
    else
    {
    	printf("invalid week\n");
    }
    	printf("thank you visit again\n");
    	return 0;
	}
