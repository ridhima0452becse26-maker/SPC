// Factorial of a number using function
// Write a function factorial ( int n ) to calculate the factorial of a number.

//           void factorial ( int n );

// factorial ( int n ) will receive an integer n (where n >=0) as input and print the factorial of n.

#include <stdio.h>
void factorial(int n)
{
    int i;
    int fact = 1;
    for(i=1; i<=n; i++){
        fact = fact*i;
    }
    printf("%d",fact); 
}
int main()
{
    int num;
    scanf ("%d", &num);
    factorial(num);
    return 0;
}
