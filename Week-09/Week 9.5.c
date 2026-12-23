#include<stdio.h>
#include<conio.h>
int main()
{
  // declare local variables
  int arr[20], i, j, k, size;
  printf("Enter number of elements to enter in the array:");
  scanf("%d",&size);
  printf("Enter %d elements into the array:",size);
  // Enter array elements
  for(i=0; i<size; i++)
  {
    scanf("%d",&arr[i]);
  }
  // Find duplicate elements
  for(i=0; i<size; i++)
  {
   for(j=i+1; j<size; j++)
     {
      if(arr[i] == arr[j])
       {
         // Delete duplicate element
         for(k=j; k<size-1; k++)
         {
           arr[k] = arr[k+1];
         }
         // Decrease array size
         size--;
         // Check the same position again
         j--;
       }
     }
  }
   
  /* Display array after deletion */
  printf("Array elements after deletion of duplicate elements:");
  // Print the array
  for(i=0; i<size; i++)
  {
    printf("%d\t",arr[i]);
  }
  return 0;
}