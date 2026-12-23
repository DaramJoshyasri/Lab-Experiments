#include<stdio.h>
  void swap(int*p,int*q)
  {
    int temp;
    temp=*p;
    *p=*q;
    *q=temp;
  }
  int main()
{  
  {
    int x,y;
    printf("Enter values for x and y:");
    scanf("%d%d",&x,&y);
    printf("Before swapping\nx=%d y=%d\n",x,y);
    swap(&x,&y);
    printf("After swapping\nx=%d y=%d\n",x,y);
  }
}