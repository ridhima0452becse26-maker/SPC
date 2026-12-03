// Valid Triangle
// Given 3 integers, the task to check whether a triangle can be formed from the given integers.

// The triangle can be formed if the sum of two sides is greater than the third side.
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int a,b,c;
    scanf("%d %d %d",&a,&b,&c);
    if((a+b>c) && (a+c>b) && (b+c>a)){
        printf("Valid");
    }
    else{
        printf("Not Valid");  
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
