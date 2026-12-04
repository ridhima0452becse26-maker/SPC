// Write a program to evaluate each of the following equations:
// (i) V=u+at
// (ii) S=ut+1/2at^2
// (iii) T=2a+b^1/2+9c
// (iv) H=(b^2+p^2)^1/2
#include <stdio.h>
#include <math.h>

int main() {
    float u = 5.0, a = 2.0, t = 3.0;
    float b = 16.0, c = 4.0, p = 12.0;

    // (i) V = u + at
    float V = u + (a * t);

    // (ii) S = ut + 1/2 at^2
    float S = (u * t) + (0.5 * a * t * t);

    // (iii) T = 2a + sqrt(b) + 9c
    float T = (2 * a) + sqrt(b) + (9 * c);

    // (iv) H = sqrt(b^2 + p^2)
    float H = sqrt((b * b) + (p * p));

    printf("1. V = u + at             : %.2f\n", V);
    printf("2. S = ut + 0.5*a*t^2     : %.2f\n", S);
    printf("3. T = 2a + sqrt(b) + 9c  : %.2f\n", T);
    printf("4. H = sqrt(b^2 + p^2)    : %.2f\n", H);

    return 0;
}

