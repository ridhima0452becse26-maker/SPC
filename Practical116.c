// Experiment with auto, static, register, and extern variables in C.
#include <stdio.h>

int globalVar = 100; // Global variable (extern)

void demoFunction() {
    auto int a = 1;
    static int s = 1;

    printf("auto a = %d | static s = %d\n", a, s);
    a++;
    s++;
}

int main() {
    extern int globalVar;
    register int fastVar = 5;

    printf("Extern variable   : %d\n", globalVar);
    printf("Register variable : %d\n\n", fastVar);

    printf("Call 1: ");
    demoFunction();
    printf("Call 2: ");
    demoFunction();
    printf("Call 3: ");
    demoFunction();

    return 0;
}
