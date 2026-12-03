/*Find the Unique Element using XOR bookmark_border
An array has N integers. Every element appears exactly twice except one, which appears once. Write a C program that finds the element that appears once, using the XOR operator. Your solution should use a single pass and no extra array for counting.

Input Format: The first line contains N (odd). The second line contains N space-separated integers.

Output Format: The element that appears exactly once.

Constraints: 1 ≤ N ≤ 999 (N is odd); −10^5 ≤ each element ≤ 10^5*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n,num,res=0;
    scanf("%d",&n);
    if(n%2!=0){
        for(int i=1;i<=n;i++){
            scanf("%d",&num);
            res=res^num;
        }
    }
    printf("%d",res);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
