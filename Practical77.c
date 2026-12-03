// Create Simple calculator of four operations using switch case bookmark_border
// Write a program to create menu driven calculator that performs basic arithmetic operations (add, subtract, multiply and divide) using switch case. The calculator should input two numbers and an operator from user. It should perform operation according to the operator entered and must take input in given format.
#include <stdio.h>
int main()
{
    float n1,n2;
    float add,sub,prod,div;
    char operator;
    scanf("%f %c %f",&n1,&operator,&n2);
    switch(operator){
        case '+':
            add= n1 + n2;
            printf("%.2f",add);
            break;
        case '-':
            sub= n1 - n2;
            printf("%.2f",sub);
            break;
        case '*':
            prod= n1*n2;
            printf("%.2f",prod);
            break;
        case '/':
            if(n2!=0){
            div= n1/n2;
            printf("%.2f",div);
            }
            break;
    }
    return 0;
}
