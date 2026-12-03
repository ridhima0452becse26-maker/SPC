/*Set, Clear and Toggle the Kth Bit bookmark_border
Write a C program that reads an integer N and a bit position K (counted from 0 at the rightmost bit). Using a mask 1 << K, print three results: N with bit K set to 1, N with bit K cleared to 0, and N with bit K toggled.

Input Format: Two space-separated integers N and K.

Output Format: Three lines: Set: X, Clear: Y and Toggle: Z.*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n,k;
    scanf("%d %d",&n,&k);
    int mask = 1<<k;
    int set = n|mask;
    int clear = n&~mask;
    int toggle = n^mask;
    printf("Set: %d\n",set);
    printf("Clear: %d\n",clear);
    printf("Toggle: %d\n",toggle);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
