/*Sum of Even and Odd Numbers from 1 to N bookmark_border
Read a positive integer N. Using a single for loop from 1 to N, find the sum of the even numbers and the sum of the odd numbers separately.*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    long int N,sum_e=0,sum_o=0;
    scanf("%ld",&N);
    for(int i=1;i<=N;i++){
        if(i%2==0){
            sum_e = sum_e+i;
        }
        else{
            sum_o = sum_o+i;
        }
    }
    printf("Even Sum = %ld\n",sum_e);
    printf("Odd Sum = %ld",sum_o);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
 
