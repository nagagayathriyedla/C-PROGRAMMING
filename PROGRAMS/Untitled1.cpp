#include<stdio.h>
int main()
{
int T,A,B,N;
 scanf("%d",&N);
 scanf("%d",&A);
 scanf("%d",&B);
 int m=0,n=0,i;
 for(i=0;i<N;i++)
 {
     if(i%2==0)
     {
         m++;
     }
     else
     {
         n++;
     }
 }
 printf("%d\n",A*m+B*n);
return 0;
}

