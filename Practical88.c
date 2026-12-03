// Generate Prime numbers bookmark_border
// Write a program to generate and print all the primes in the first n positive integers.
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int num,count;
    scanf("%d",&num);
    for(int i=2;i<=num;i++){
        count=0;
        for(int j=2;j<i;j++){
            if(i%j==0){
                count++;
                break;
            }
        }
        if(count==0){
            printf("%d\n",i);
        }
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
