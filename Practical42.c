/*Pythagorean Triplet Counter bookmark_border
Three positive integers (a, b, c) form a Pythagorean triplet if a < b < c and a² + b² = c². For example, (3, 4, 5) is a Pythagorean triplet because 9 + 16 = 25.

Given an integer N, count how many Pythagorean triplets exist in which all three numbers are less than or equal to N. Each triplet must be counted only once.*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n,count=0;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        for(int j=i+1;j<=n;j++){
            for(int k=j+1;k<=n;k++){
                if(i*i + j*j==k*k){
                    count++;
                }
            }
        }
    }
    printf("%d",count);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
