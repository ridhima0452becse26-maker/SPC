// Swap Two Numbers Using a Third Variable
// Write a C program that takes two integers as input and swaps their values using a third (temporary) variable. Print the values before and after swapping.
#include <stdio.h>
/* Include other headers as needed */
int swap(int *x , int *y){
    int temp;
    temp = *x;
    *x = *y;
    *y = temp; 
}
int main()
{
    int a,b;
    scanf("%d",&a);
    scanf("%d",&b);
    printf("Before Swap: a=%d, b=%d\n",a,b);
    swap(&a,&b);
    printf("After Swap: a=%d, b=%d",a,b);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
