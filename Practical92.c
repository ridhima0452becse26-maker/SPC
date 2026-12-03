// Increment-Decrement Simulation bookmark_border
// Problem Statement
// You are given an integer N. Write a C program that prints a sequence from 1 to N using the post-increment operator (i++).

// The sequence must be generated inside a separate function named printSequence().

// After printing the sequence, print the final value of the counter.
#include <stdio.h>
/* Include other headers as needed */
void printSequence(int n){
    printf("Sequence:");
    for(int i=1;i<=n;i++){
        printf(" %d",i);
    }
    printf("\n");
    printf("Final Counter: %d",n+1);
}
int main()
{
    int n;
    scanf("%d",&n);
    printSequence(n);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
