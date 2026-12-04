// Create a program to add two complex numbers using the concept of structures in C.
#include <stdio.h>

struct Complex {
    float real;
    float imag;
};

int main() {
    struct Complex c1 = {3.5, 2.5};
    struct Complex c2 = {1.5, 4.5};
    struct Complex sum;

    sum.real = c1.real + c2.real;
    sum.imag = c1.imag + c2.imag;

    printf("Number 1: %.1f + %.1fi\n", c1.real, c1.imag);
    printf("Number 2: %.1f + %.1fi\n", c2.real, c2.imag);
    printf("Sum     : %.1f + %.1fi\n", sum.real, sum.imag);

    return 0;
}
