/*Sum of Digits and Digital Root bookmark_border
Problem Statement

Write two recursive functions. long long sumOfDigits(long long n) returns the sum of the digits of n. long long digitalRoot(long long n) keeps summing the digits until a single digit is left, using sumOfDigits(). No loops are allowed in either function.*/
#include <stdio.h>
long long sumofdigits(long long n){
    if(n==0){
        return 0;
    }
    return n%10+sumofdigits(n/10);
}
long long digitalroot(long long n){
    if(n<10){
        return n;
    }
    else{
        return digitalroot(sumofdigits(n));
    }
}
int main()
{
    long long n;
    scanf("%lld",&n);
    printf("%lld %lld",sumofdigits(n),digitalroot(n));
    return 0;
}
