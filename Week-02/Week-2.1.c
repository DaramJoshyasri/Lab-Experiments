#include<stdio.h>
void main()
{
 int a,b,c,sum;
 float avg;
 printf("Enter three numbers:");
 scanf("%d%d%d",&a,&b,&c);
 sum = a+b+c;
 avg = sum/3.0;
 printf("\nSum = %d",sum);
 printf("Average = %.2f",avg);
}
