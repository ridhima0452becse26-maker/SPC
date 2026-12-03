// Print Numbers from N to 1
// Problem Description
// A student wants to display numbers in reverse order, starting from a given positive integer N down to 1.

// Write a C program that reads an integer N and prints all integers from N to 1 using a do-while loop.
#include <stdio.h>
int main()
{
    int N;
    scanf("%d",&N);
    do{
        printf(" %d",N);
        N--;
    }while(N>=1);
    return 0;
}
