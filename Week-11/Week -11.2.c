#include<stdio.h>
#include<stdlib.h>
int main()
{
  int*p=(int*)malloc(1*sizeof(int));
  *p=10;
  int*q;
  q=p;
  free(p);
  printf("%d",*q);
}