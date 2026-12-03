// Add two numbers using function
// Arithmetic operations are the most basic operations available in a programming languages. Mainly used arithmetic operations are

// Addition
// Subtraction
// Multiplication
// Division
// Modulo / Modulus
// Now, the task is to complete the function add() that accepts 2 numbers (let's say a and b) and returns the sum of the two numbers.

// For example , a = 20 and b = 10, the function add will return 10+20 = 30.
#include <stdio.h>
int add (int a , int b){
    return a+b;
  // Write your code here
}
int main()
{
    int a,b;
    scanf ("%d", &a);
    scanf ("%d", &b);
    printf("%d", add(a,b));
    return 0;
}
