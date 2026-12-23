#include<stdio.h>
int main()
{
   int n,r,nCr;
   int fact(int z);
   printf("Enter the value of n and r:");
   scanf("%d%d",&n,&r);
   nCr=fact(n)/(fact(r)*fact(n-r));
   printf("\nnCr=%d",nCr);
   return 0;
}
int fact(int z)
{
 int f=1,i;
 if(z==0)
 {
   return(f);
 }
 else
 {
   for(i=1;i<=z;i++)
   f=f*i;
 }
 return(f);
}