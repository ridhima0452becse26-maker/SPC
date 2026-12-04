// Create a program to store marks of students in an array, calculate total, average, and find highest/lowest marks. Also implement a 2D array for matrix addition.
#include <stdio.h>

int main() {
    // 1D Array
    int marks[5] = {70, 85, 90, 65, 80};
    int total = 0, highest = marks[0], lowest = marks[0];
    for (int i = 0; i < 5; i++) {
        total += marks[i];
        if (marks[i] > highest) highest = marks[i];
        if (marks[i] < lowest)  lowest = marks[i];
    }
    float avg = total / 5.0;

    printf("Total Marks  : %d\n", total);
    printf("Average Marks: %.2f\n", avg);
    printf("Highest Mark : %d\n", highest);
    printf("Lowest Mark  : %d\n\n", lowest);

    // 2D Array: Matrix Addition
    int A[2][2] = {{1, 2}, {3, 4}};
    int B[2][2] = {{5, 6}, {7, 8}};
    int C[2][2];

    printf("Matrix Addition Result:\n");
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            C[i][j] = A[i][j] + B[i][j];
            printf("%d ", C[i][j]);
        }
        printf("\n");
    }

    return 0;
}
