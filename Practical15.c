/*Evaluate Expressions by Operator Precedence bookmark_border
Write a C program that reads three integers a, b and c and prints the value of each expression below, one per line. Write each expression exactly as shown, without adding parentheses, so that C's operator precedence decides the order of evaluation.

a + b * c
a + b << c
a | b & c
a - b >> 1
Input Format: Three space-separated integers a, b and c.

Output Format: Four lines, the values of expressions 1 to 4.*/

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int a, b, c;
    scanf("%d %d %d",&a,&b,&c);
    int exp1 = a+(b*c);
    int exp2 = (a+b) << c;
    int exp3 = a | (b&c);
    int exp4 = (a-b)>> 1;
    printf("%d\n",exp1);
    printf("%d\n",exp2);
    printf("%d\n",exp3);
    printf("%d\n",exp4);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
