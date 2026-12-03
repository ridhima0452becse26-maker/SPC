/*Left Rotate an Array by K Positions bookmark_border
Write a C program that reads N integers into an array and an integer K, then prints the array after rotating it to the left by K positions. K may be larger than N.*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n,k;
    scanf("%d",&n);
    int a[n];
    for (int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    scanf("%d",&k);
    k=k%n;
    for(int i=0;i<n;i++){
        printf(" ");
        printf("%d",a[(i+k)%n]);
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
