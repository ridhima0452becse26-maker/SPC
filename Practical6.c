/*Print an X-Shaped Star Pattern bookmark_border
Write a C program that accepts an odd integer N and prints an X-shaped pattern using asterisks (*).

The pattern must follow these rules:

The pattern contains exactly N rows.
Print an asterisk (*) at positions belonging to either diagonal of an N × N grid.
The first and last rows must contain two asterisks, one at each end.
The middle row must contain exactly one asterisk at the center.
All other positions must contain spaces.
Do not print trailing spaces after the last asterisk in any row.
For example, if N = 5, the output should be:

*   *
 * *
  *
 * *
*   * */
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        int last=i;
        if(n-i+1>last){
            last=n-i+1;
        }
        for(int j=1;j<=last;j++){
            if(i==j || i+j==n+1){
                printf("*");
            }
            else{
                printf(" ");
            }
        }
        printf("\n");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
