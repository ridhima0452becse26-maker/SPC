/*Write a C program that reads N integers into an array and prints the second largest distinct element. If no such element exists (all elements are equal), print -1.

Input Format

First line: an integer N.
Second line: N space-separated integers.*/
#include <stdio.h>
#include<limits.h>
/* Include other headers as needed */
int main()
{
    int N,first=INT_MIN,second=INT_MIN,found=0;
    scanf("%d",&N);
    int a[N]; 
    for(int i=0;i<N;i++){
        scanf("%d",&a[i]);
        if(a[i]>first && first==INT_MIN){
            first=a[i];
        }
        else if(a[i]>first && first!=INT_MIN){
            second = first;
            first=a[i];
            found=1;
        }
        else if(a[i]<first && a[i]>second){
            second=a[i];
            found=1;
        }
    }
    if(found==1){
        printf("%d",second);
    }
    else{
        printf("-1");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
