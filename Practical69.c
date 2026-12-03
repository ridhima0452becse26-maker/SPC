// Number is divisible by 5 and 7 or not
// Write a program to check whether a number is divisible by 5 and 7 both or not.
#include <stdio.h>
int main()
{
    int num;
    scanf("%d",&num);
    if(num%5==0 && num%7==0){
        printf("yes");
    }
    else{
        printf("no");
    }
    return 0;
}
