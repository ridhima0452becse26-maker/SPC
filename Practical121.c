// Write a program to demonstrate different data types and type modifiers (short, long, unsigned). Print sizes using sizeof() and perform sample arithmetic operations.
#include <stdio.h>

int main() {
    int a = 10;
    short int b = 20;
    long int c = 100000;
    float f = 5.5;
    double d = 25.1234;
    char ch = 'Z';

    printf("Size of char       : %lld byte\n", sizeof(ch));
    printf("Size of short int  : %lld bytes\n", sizeof(b));
    printf("Size of int        : %lld bytes\n", sizeof(a));
    printf("Size of long int   : %lld bytes\n", sizeof(c));
    printf("Size of float      : %lld bytes\n", sizeof(f));
    printf("Size of double     : %lld bytes\n", sizeof(d));

    printf("\nArithmetic: a + b = %d\n", a + b);
    return 0;
}
