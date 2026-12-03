/*Consecutive Sum Splits
Some numbers can be written as a sum of two or more consecutive positive integers. For example, 9 = 4 + 5 and also 9 = 2 + 3 + 4.

Given an integer N, print every way of writing N as a sum of two or more consecutive positive integers, and then print the total number of ways.*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n,sum,count=0;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        sum=0;
        for(int j=i;j<=n;j++){
          sum= sum+j;
            if(sum == n && j>i){
                for(int k=i;k<=j;k++){
                    if(k>i){
                        printf(" ");
                    }
                    printf("%d",k);
                }
                printf("\n");
                count++;
                break;
            }
            if(sum>=n){
                break;
            }
        }
    }
    printf("%d",count);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
