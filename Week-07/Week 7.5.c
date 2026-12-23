#include<stdio.h>
// Function declarations
int findMaximum(int a, int b, int c);
int findMinimum(int a, int b, int c);
int main()
{
  int num1, num2, num3;
  int maximum, minimum;
  // Read three numbers
  printf("Enter three numbers: ");
  scanf("%d %d %d", &num1, &num2, &num3);
  // Function calls
  maximum = findMaximum(num1, num2, num3);
  minimum = findMinimum(num1, num2, num3);
  // Display results
  printf("Maximum = %d\n", maximum);
  printf("Minimum = %d\n", minimum);
  return 0;
}
// Function to find maximum
int findMaximum(int a, int b, int c)
{
  if(a >= b && a >= c)
  return a;
  else if(b >= a && b >= c)
  return b;
  else
  return c;
}
// Function to find minimum
int findMinimum(int a, int b, int c)
{
  if(a <= b && a <= c)
  return a;
  else if(b <= a && b <= c)
  return b;
  else
  return c;
}
