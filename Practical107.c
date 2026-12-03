// GCD of two numbers
// Write a function gcd that accepts two positive non-zero integer parameters i and j (where 1<= i,j <= 20000)and returns the greatest common divisor of these numbers.
#include <stdio.h>
int gcd(int i, int j)
{
    while(j!=0){
        int temp=j;
        j=i%j;
        i=temp;
    }
    return i;
}
int main()
{
   int T, i, j;
   scanf("%d",&T);
   while(T--)
   {
     scanf("%d",&i);
     scanf("%d",&j);
     printf("%d\n",gcd(i, j));
   }
 return 0;
}
