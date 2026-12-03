// Swap two variables
// Write a program to swap the value of two variables.
include <stdio.h>
/* Include other headers as needed */
int main()
{
    int a,b,temp;
    scanf("%d\n",&a);
    scanf("%d\n",&b);
    temp = a;
    a = b;
    b = temp;
    printf("%d\n",a);
    printf("%d\n",b);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
