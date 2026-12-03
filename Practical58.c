/*Sum of the first and the last digit of a 4 digit number bookmark_border
Write a program to find the sum of the first and last digit of a 4 digit number.*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{int num;
 scanf("%d",&num);
 int first = num/1000;
 int fourth = num%10;
 int sum = first + fourth;
 printf("%d",sum);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
