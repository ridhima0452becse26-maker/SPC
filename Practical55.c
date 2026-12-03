/*Reverse a 4 digit number
Write a program to reverse a 4 digit number.*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{int num;
 scanf("%d",&num);
 int first = num/1000;
 int second = ((num/100)%10);
 int third = ((num%100)/10);
 int fourth = num%10;
 int reverse = 1000*fourth + 100*third + 10*second + first;
 printf("%d",reverse);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
