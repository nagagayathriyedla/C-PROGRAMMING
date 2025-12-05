//distance of object//
#include<stdio.h>
int main()
{
	int speed,distance,time;
	printf("enter the value of speed(kmph),time(mins)");
	scanf("%d,%d",&speed,&time);
	printf("speed is %d(kmph),time is %d(mins)",speed,time);
	distance=(speed*time)/60;
	printf("\ndistance of object=%d",distance);
	return 0;
}
