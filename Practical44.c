/*Strong Number Check bookmark_border
Problem Statement:

A Strong number equals the sum of the factorials of its digits. Write two functions:

int factorial(int d), which returns d!
int isStrong(int n), which calls factorial() for each digit
Print whether the given number is a Strong number.*/
#include <stdio.h>
int factorial(int d){
    int fact=1;
    for(int i=1;i<=d;i++){
        fact=fact*i;
    }
    return fact;
}
int isStrong(int n){
    int original=n;
    int sum=0;
    int digit;
    while(n>0){
        digit=n%10;
        sum=sum+factorial(digit);
        n=n/10;
    }
    if(sum==original){
        return 1;
    }
    else{
        return 0;
    }
    }
/* Include other headers as needed */
int main()
{
    int n;
    scanf("%d",&n);
    if(isStrong(n)){
        printf("Strong");
    }
    else{
        printf("Not Strong");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
