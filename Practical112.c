// Write a program using macros and preprocessor directives. Use #define to create constants and include stdio.h. Demonstrate the effect of comments in your code.
#include <stdio.h>

#define PI 3.14
#define COLLEGE "Chitkara University"

int main() {
    float radius = 5.0;
    float area = PI * radius * radius;

    printf("College: %s\n", COLLEGE);
    printf("Radius: %.2f\n", radius);
    printf("Area of Circle: %.2f\n", area);

    return 0;
}
