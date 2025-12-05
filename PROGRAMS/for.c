#include<stdio.h>
int main()
{
	int i,j,n;
	printf("enter the number of rows:");
	scanf("%d",&n);
	for(i=1;i<=n,i++;)
	{
	  printf("\n");
	  for(j=1;j<=i;j++)
	  {
	  	printf("%d",j);
	  }
	}
	printf("thank you visit again\n");
	return 0;
}
