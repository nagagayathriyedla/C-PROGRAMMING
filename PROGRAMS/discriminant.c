#include<stdio.h>
#include<math.h>
int main()
{
	int a,b,c,discriminant;
	float r1,r2;
	printf("enter a,b,c values:");
	scanf("%d,%d,%d",&a,&b,&c);
	discriminant=b*b-4*a*c;
	if(discriminant==0)
	{
	printf("r1=%.2f\n",-b/(2.0*a));
	printf("r2=%.2f\n",-b/(2.0*a));
    printf("r1,r2 are the real roots");
	}
	else if(discriminant>0)
	{
	printf("r1=%f\n",(-b+sqrt(discriminant))/(2*a));
	printf("r2=%f\n",(-b-sqrt(discriminant))/(2*a));
	printf("r1,r2 are real and distinct roots");
	}
	else if(discriminant<0)
	{
	printf("roots are imaginary\n");
	}
	else{
		printf("thank you!visit again\n");
	}
	return 0;
}
