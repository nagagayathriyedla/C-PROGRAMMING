#include<stdio.h>
int main()
{
	int P,T,R;
	float SI;
	printf("enter P,T,R VALUES");
	scanf("%d,%d,%d",&P,&T,&R);
	printf("P=%d,T=%d,R=%d",P,T,R);
	SI=(P*T*R)/100;
	printf("\nSI is %f",SI);
	return 0;
}
