#include<stdio.h>
int sum(int num);
int main()
{
  int n;
  printf("Enter how many numbers: ");
  scanf("%d",&n);
  printf("Sum of first %d natural numbers is %d\n",n,sum(n));
  return 0;
}
int sum(int num)
{
  if(num)
   return(num + sum(num-1));
  else
   return 0;
}
