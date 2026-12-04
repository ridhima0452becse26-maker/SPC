// Write programs for:
// (a) Printing first 10 Fibonacci numbers
// (b) Sum of even numbers till N
// (c) Demonstrate break, continue, and goto inside a loop.
#include <stdio.h>

int main() {
    // (a) First 10 Fibonacci numbers
    printf("Fibonacci: ");
    int a = 0, b = 1;
    for (int i = 1; i <= 10; i++) {
        printf("%d ", a);
        int c = a + b;
        a = b;
        b = c;
    }
    printf("\n");

    // (b) Sum of even numbers till N
    int N = 10, sum = 0;
    for (int i = 1; i <= N; i++) {
        if (i % 2 == 0) {
            sum += i;
        }
    }
    printf("Sum of even numbers till %d: %d\n", N, sum);

    // (c) break, continue, goto
    printf("Loop Demonstration: ");
    for (int i = 1; i <= 10; i++) {
        if (i == 3) continue; // Skip 3
        if (i == 6) goto stop; // Jump out at 6
        printf("%d ", i);
    }

stop:
    printf("\nStopped at label.\n");
    return 0;
}

