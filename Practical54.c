/*Form a 4 digit number bookmark_border
Write a program that reads in 4 single digits and convert them into a single decimal integer.*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{int num1, num2, num3, num4, res;
 scanf("%d" " " "%d" " " "%d" " " "%d", &num1, &num2, &num3, &num4);
 res = 1000*num1 + 100*num2 + 10*num3 + num4;
 printf("%d",res);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
