#include<stdio.h>
int main()
{
  void transpose(int [10][10],int,int);
  int matrix[10][10];
  int rows,cols,i,j;
  printf("Enter the number of rows and columns of first matrix:");
  scanf("%d%d",&rows,&cols);
  printf("\nEnter the elements of the matrix:");
  for(i=0;i<rows;i++)
  {
    for(j=0;j<cols;j++)
    scanf("%d",&matrix[i][j]);
  }
  printf("\nOriginal Matrix:");
  for(i=0;i<rows;i++)
  {
    for(j=0;j<cols;j++)
    printf("%d\t",matrix[i][j]);
  }
  printf("\n");
  //Function call
  transpose(matrix,rows,cols);
  return 0;
}
void transpose(int matrix[10][10],int rows,int cols)
{
  int i,j;
  printf("\nTranspose of the Matrix:");
  for(i=0;i<cols;i++)
  {
   for(j=0;j<rows;j++)
   printf("%d\t",matrix[j][i]);
  }
  printf("\n");
}