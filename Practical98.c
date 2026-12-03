// Multiplication table of a number using function bookmark_border
// Complete the function table (n,m) to calculate the multiplication table of the number n up to m.

// For example , when n = 2 and m = 5 the function will print

// 2
// 4
// 6
// 8
// 10
#include <stdio.h>
void table( int n, int m){
  // Write your code here
    int table;
        for(int j=1;j<=m;j++){
            table = n*j;
            printf("%d\n",table);
        }
}
int main()
{
    int n, m;
    scanf ("%d", &n);
    scanf ("%d", &m);
    table(n, m);
    return 0;
}
