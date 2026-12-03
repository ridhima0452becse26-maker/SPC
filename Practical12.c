/*Operator Associativity bookmark_border
When operators of the same precedence appear together, associativity decides the order of evaluation. Write a C program that reads three integers a, b and c and prints the following, one per line. Write each expression exactly as shown, without parentheses.

a / b * c
a - b - c
a % b * c
The value of a after executing the statement a -= b -= c;
Input Format: Three space-separated integers a, b and c.

Output Format: Four lines, the results of 1 to 4.*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int a,b,c;
    scanf("%d %d %d",&a ,&b ,&c);
    int exp1 = a/b*c;
    int exp2 = a-b-c;
    int exp3 = a%b*c;
    int exp4 = a-=b-=c;
    printf("%d\n",exp1);
    printf("%d\n",exp2);
    printf("%d\n",exp3);
    printf("%d\n",exp4);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
