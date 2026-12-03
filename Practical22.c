/*Triangle Classification Using Nested if bookmark_border
Read T test cases. Each test case has three positive integers a, b and c, the sides of a triangle. For each test case, use nested if statements to:

1. First check whether the sides form a valid triangle (the sum of any two sides must be greater than the third side).

2. Only if it is valid, decide whether it is Equilateral (all sides equal), Isosceles (exactly two sides equal) or Scalene (all sides different).*/

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int T,a,b,c;
    scanf("%d",&T);
    for(int i=1;i<=T;i++){
        scanf("%d %d %d",&a,&b,&c);
        if(a+b>c && a+c>b && b+c>a){
            if(a==b && b==c && c==a){
                printf("Equilateral\n");
            }
            else if(a==b || b==c || c==a){
                printf("Isosceles\n");
            }
            else{
                printf("Scalene\n");
            }
        }
        else{
            printf("Invalid Triangle\n");
        }
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}

 
