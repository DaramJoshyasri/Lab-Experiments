#include<stdio.h>
#define PI 3.14159
#define CIRCLE_AREA(r)(PI*(r)*(r))
#define RECTANGLE_PERIMITER(l,b)(2*((l)+(b)))
int main()
{
  float radius,length,breadth;
  float area,perimeter;
  //Input for circle
  printf("Enter the radius of the circle:");
  scanf("%f",&radius);
  //Input for rectangle
  printf("Enter the length of the rectangle:");
  scanf("%f",&length);
  printf("Enter the breadth of the rectangle:");
  scanf("%f",&breadth);
  //Using macros
  area=CIRCLE_AREA(radius);
  perimeter=RECTANGLE_PERIMITER(length,breadth);
  //Display results
  printf("\nArea of the circle=%.2f\n",area);
  printf("Perimeter of the rectangle=%.2f\n",perimeter);
}