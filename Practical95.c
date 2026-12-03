// Write diameter(), area() functions to find diameter and area of circle
// Write two functions getDiameter() and getArea() to calculate the diameter and area of a circle.

// Write a program to input the radius of a circle from the user and find and display the diameter and area using these functions.
#include <stdio.h>
float getDiameter(float n)
{
    return 2*n;
}
float getArea(float n)
{
    float pi = 3.1416;
  float area = pi*n*n;
    return area;
}
int main()
{
  float num;
  scanf ("%f", &num);
  printf("%.2f\n%.2f",getDiameter(num),getArea(num));
  return 0;
}
