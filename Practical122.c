// Write a program using ternary operator to find the maximum of three numbers. Perform type casting between int, float, and char types.
#include <stdio.h>

int main() {
    int n1 = 25, n2 = 40, n3 = 15;

    // Finding largest using ternary operator
    int max = (n1 > n2) ? ((n1 > n3) ? n1 : n3) : ((n2 > n3) ? n2 : n3);
    printf("Largest of %d, %d, and %d is: %d\n", n1, n2, n3, max);

    // Type casting
    int sum = 17, count = 5;
    float avg = (float)sum / count; // Type casting int to float
    printf("Average with casting: %.2f\n", avg);

    char ch = 'A';
    printf("ASCII value of '%c' is %d\n", ch, (int)ch);

    return 0;
}
