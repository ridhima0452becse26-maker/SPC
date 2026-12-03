/*Even and odd bookmark_border
Write a program to find whether a number given as input is even or odd.*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    scanf("%d",&n);
    if(n%2==0){
        printf("Even");
    }
    else{
        printf("Odd");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
