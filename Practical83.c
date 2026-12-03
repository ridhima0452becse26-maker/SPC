// Sum of all the digits of a number
// Write a program to find the sum of all the digits of a number.
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int N,sum,num,last;
    scanf("%d",&N);
    for(int i=1;i<=N;i++){
        scanf("%d\n",&num);
        sum=0;
        while(num>0){
            last = num%10;
            sum = sum+last;
            num = num/10;
        }
        printf("%d\n",sum);
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
