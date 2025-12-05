//subject marks//
#include<stdio.h>
int main()
{
	int s1,s2,s3,s4,s5,sum,average;
	printf("value of s1,s2,s3,s4,s5 is");
	scanf("%d,%d,%d,%d,%d",&s1,&s2,&s3,&s4,&s5);
	sum = s1+s2+s3+s4+s5;
	average = (s1+s2+s3+s4+s5)/5;
	printf("\nsum is %d",sum);
	printf("\naverage is %d",average);
	return 0;
}

