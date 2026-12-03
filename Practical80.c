// Factorial of a number bookmark_border
// Given a number n, compute n factorial (written as n!) where n >=0.

// A factorial of a number n is the product of all natural numbers from 1 to n.

// For Example , factorial of 4 (4!) = 1*2*3*4 = 24
#include <stdio.h>
#include <limits.h>
#include <stdbool.h>
#include <stdlib.h>
#include <math.h>
long fact(int n) {
  // Write your code here
  long res=1;
  for(int i=1;i<=n;i++){
      res = res*i;
  } 
    return res;
}
int main()
{
   int n;
   scanf("%d",&n);
   printf("%ld", fact(n));
}
