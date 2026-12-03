// Number is prime or not bookmark_border
// A prime number is a positive integer that is divisible only by 1 and itself. For example: 2, 3, 5, 7, 11, 13, 17,19 are prime numbers. Your task is to check whether the given number is prime or not.

// Complete the function prime() that will receive a number n as an argument (where 0<=n<=100000) and should return 1 if the number is prime, else return 0. Don’t print result inside the function.
#include <stdio.h>
int prime(int n){
  // Write your code here
    if(n<=1){
        return 0;
    }
    for(int i=2;i*i<=n;i++){
        if(n%i==0){
            return 0;
        }
    }
    return 1;
}
int main()
{
     int test;
     int num;
    
    scanf ("%d", &test);

    while (test != 0) 
    {
       scanf ("%d", &num);
        
        if (prime(num) == 1) 
        {
           printf("PRIME\n");

        } 
        else 
        {
            printf("NOT PRIME\n");
        }
        test--; 
    }
  
    return 0;
}
