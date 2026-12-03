/*Calculate amount using compound interest bookmark_border
Write a program to calculate the amount using compound interest .*/
#include <stdio.h>
#include<math.h>
int main()
{float p , r , t ,ci;
 scanf("%f %f %f",&p ,&r ,&t);
 ci = p*pow(1+r/100,t);
 printf("%.1f",ci);
    return 0;
}
