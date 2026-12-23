#include<stdio.h>
//Function declaration
long long factorial(int n);
int main()
{
   int n;
   long long result;
   //Read input from the user
   printf("Enter a number:");
   scanf("%d",&n);
   //Function calling
   result=factorial(n);
   printf("Factorial of %d = %lld\n",n,result);
   return 0;
}
//Function definition
long long factorial(int n)
{
 long long fact = 1;
 int i;
 for(i=1;i<=n;i++)
 {
   fact=fact*i;
 }
 return fact;
}
