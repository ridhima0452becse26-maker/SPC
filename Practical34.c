/*Reverse an Array In Place bookmark_border
Write a C program that reads N integers into an array, reverses the array in place (without using a second array), and prints the reversed array.*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n,start,end,temp;
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    start=0;
    end=n-1;
    while(start<end){
        temp = a[start];
        a[start] = a[end];
        a[end] = temp;
        start++;
        end--;
    }
    for(int i=0;i<n;i++){
        printf(" ");
        printf("%d",a[i]);
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
