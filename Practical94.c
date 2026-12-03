// Check Number is even or odd using function
// Write a function oddEven(int n) to check the number is even or odd.

//          void oddEven( int n );

// oddEven(int n) will receive an integer n (where n >=0) as input and print odd or even depending on the number.
#include <stdio.h>
void oddEven(int n)
{
    if(n%2==0){
        printf("even");
    }
    else{
        printf("odd");
    }
}
int main()
{
    int num;
    scanf ("%d", &num);
    oddEven(num);
    return 0;
}
