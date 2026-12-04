// Implement in C to store employee information using both concepts: array of structures and array within structure.
#include <stdio.h>

struct Employee {
    int id;
    char name[20];
    float salary[3]; // Array within structure (3 months)
};

int main() {
    struct Employee emp[2] = {
        {101, "Amit", {25000, 25000, 26000}},
        {102, "Neha", {30000, 31000, 31000}}
    };

    for (int i = 0; i < 2; i++) {
        float total = emp[i].salary[0] + emp[i].salary[1] + emp[i].salary[2];
        printf("ID: %d | Name: %s | Total 3-Month Salary: %.2f\n", 
               emp[i].id, emp[i].name, total);
    }

    return 0;
}
