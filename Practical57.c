/*Given 2 angles of a triangle, find the 3rd angle bookmark_border
Write a C Program to input two angles from user and find third angle of the triangle.*/
#include <stdio.h>
int main()
{int angle1 , angle2 , angle3;
 scanf("%d %d",&angle1 ,&angle2);
 angle3 = 180 - (angle1+angle2);
 printf("%d",angle3);
    return 0;
}
