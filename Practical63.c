/*Reverse and Original number are equal or not?
Write a program to reverse a 4 digit number and compare it to the original number.*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    scanf("%d",&n);
    int first = n/1000;
    int second = (n%1000)/100;
    int third = (n%100)/10;
    int fourth = n%10;
    int reverse = fourth*1000 + third*100 + second*10 + first;
    if(n == reverse){
        printf("Equal");
    }
    else{
        printf("Not Equal");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
