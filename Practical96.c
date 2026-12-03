// Find cube of a number using function bookmark_border
// Write a function cube( int n) to calculate the cube of a number.
#include <stdio.h>
void cube(int n)
{
   int cub=n*n*n;
    printf("%d",cub);
}
int main()
{
    int num;
    scanf ("%d", &num);
    cube(num);
    return 0;
}
