// Multiplication table ( using for loop)
// Write a program to calculate the multiplication table of a number n up to m.
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n,m,prod;
    scanf("%d %d",&n,&m);
    for(int i=1;i<=m;i++){
       prod = i*n;
        printf("%d\n",prod);
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
