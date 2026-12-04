// Implement a program to generate the Fibonacci series up to n terms.
#include <stdio.h>

int main() {
    int n = 8;
    int t1 = 0, t2 = 1, nextTerm;

    printf("Fibonacci Series (%d terms): ", n);

    for (int i = 1; i <= n; i++) {
        printf("%d ", t1);
        nextTerm = t1 + t2;
        t1 = t2;
        t2 = nextTerm;
    }
    printf("\n");

    return 0;
}
