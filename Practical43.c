/*Armstrong Numbers in a Range bookmark_border
Problem Statement:

Write a function int isArmstrong(int n) that returns 1 if n is an Armstrong number and 0 otherwise. An Armstrong number equals the sum of its digits, each raised to the power of the number of digits. Using this function, print all Armstrong numbers between a and b, including a and b.*/
#include <stdio.h>
#include<math.h>
int isArmstrong(int n){
    int temp=n,digit,count=0,sum=0;
    while(temp>0){
        count++;
        temp=temp/10;
    }
    temp=n;
    while(temp>0){
       digit= temp%10;
        sum=sum+pow(digit,count);
        temp=temp/10;
    }
    if(sum==n){
        return 1;
    }
    else{
        return 0;
    }
}
/* Include other headers as needed */
int main()
{
    int a,b,found=0;
    scanf("%d %d",&a,&b);
    for(int i=a;i<=b;i++){
        if(isArmstrong(i)){
            printf("%d ",i);
            found=1;
        }
    }
    if(found==0){
        printf("-1");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
