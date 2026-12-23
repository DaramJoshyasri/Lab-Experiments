#include<stdio.h>
int min(int a[], int n);
int max(int a[], int n);
int main()
{
  int a[100], n, i;
  printf("Enter size of the array: ");
  scanf("%d", &n);
  printf("Enter elements in array: ");
  for(i = 0; i < n; i++)
  {
    scanf("%d", &a[i]);
  }
  min(a, n);
  max(a, n);
  return 0;
}
int min(int a[], int n)
{
  int i, minimum = a[0];
  for(i = 1; i < n; i++)
  {
    if(minimum > a[i])
    minimum = a[i];
  }
  printf("Minimum of array is %d\n", minimum);
  return minimum;
}
int max(int a[], int n)
{
  int i, maximum = a[0];
  for(i = 1; i < n; i++)
  {
    if(maximum < a[i])
    maximum = a[i];
  }
  printf("Maximum of array is %d\n", maximum);
  return maximum;
}