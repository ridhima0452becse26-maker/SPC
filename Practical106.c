// Check number is armstrong or not using functions bookmark_border
// An Armstrong number is a n-digit number that is equal to the sum of the nth power of its digits. For example -

// 6 has 1 digits so 6^1 = 6

// 371 has 3 digits so 3^3 + 7^3 + 1^3 = 27 + 343 + 1 = 371

// Write a function isArmstrong(int n) to check the number is armstrong or not.

//         void isArmstrong( int n );

// isArmstrong(int n) will receive an integer n (where n >=0) as input and print yes or no depending on the number.
#include <stdio.h>
void isArmstrong(int n)
{
    int original = n;
    int digit;
    int count=0;
    int sum=0;
    if(n==0){
        printf("yes");
        return;
    }
    int temp=n;
    while(temp>0){
        count++;
        temp = temp/10;
    }
    temp =n;
    while(temp>0){
        digit=temp%10;
        int power=1;
        for(int i=0;i<count;i++){
            power *= digit;
        }
        sum= sum+power;
        temp= temp/10;
    }
    if(sum==original){
        printf("yes");
    }
    else{
        printf("no");
    }
}
int main()
{
    int num;
    scanf ("%d", &num);
    isArmstrong(num);
    return 0;
}
