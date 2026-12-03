// Compare reverse and original number
// Given an integer n, the task is to print 'Equal' if the integer is palidrome integer, else print 'Not Equal'

// An integer is a palindrome when it reads the same backward as forward. For example, 121 is palindrome while 123 is not.
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n,num,reverse,original,digit;
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf("%d",&num);
        original=num;
        reverse=0;
        while(num>0){
            digit=num%10;
            reverse=reverse*10+digit;
            num=num/10;
        }
        if(original==reverse){
            printf("Equal\n");
        }
        else{
            printf("Not Equal\n");
        }
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
