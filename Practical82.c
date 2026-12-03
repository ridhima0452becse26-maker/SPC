// Swap two variables without using a third variable
// Write a program to swap the value of two variables without using a third variable.
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int a,b;
    scanf("%d\n",&a);
    scanf("%d\n",&b);
    a = a+b;
    b = a-b;
    a = a-b;
    printf("%d\n",a);
    printf("%d\n",b);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
