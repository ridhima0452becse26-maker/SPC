/*Zigzag Number Triangle
The natural numbers 1, 2, 3, ... are placed into a triangle of N rows. Row 1 takes the first number, row 2 takes the next two numbers, row 3 the next three, and so on, so row i holds exactly i numbers.

The triangle is printed in a zigzag way: odd-numbered rows are printed in increasing order, and even-numbered rows are printed in decreasing order.

Given N, print the zigzag triangle.*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n,a=1;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        if(i%2!=0){
        for(int j=1;j<=i;j++){
            printf("%d",a);
            if(j<i)
                printf(" ");
            a++;
           }
        }
        else{
            int start = a;
            for(int j=i;j>=1;j--){
             printf("%d",start+j-1);
                if(j>1)
                printf(" ");
            }
            a = a+i;
        }
        printf("\n");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
