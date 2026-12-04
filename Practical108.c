// Write a menu-driven program to show the use of in-built string functions like strlen, strcpy, strcat, and strcmp.
#include <stdio.h>
#include <string.h>

int main() {
    char str1[50] = "Hello";
    char str2[50] = "World";
    char str3[50];
    int choice;

    printf("Strings: str1 = \"%s\", str2 = \"%s\"\n\n", str1, str2);
    printf("1. Length (strlen)\n");
    printf("2. Copy (strcpy)\n");
    printf("3. Concatenate (strcat)\n");
    printf("4. Compare (strcmp)\n");
    printf("Enter choice (1-4): ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            printf("Length of \"%s\" is %lld\n", str1, strlen(str1));
            break;
        case 2:
            strcpy(str3, str1);
            printf("Copied str1 to str3: \"%s\"\n", str3);
            break;
        case 3:
            strcat(str1, " ");
            strcat(str1, str2);
            printf("Concatenated string: \"%s\"\n", str1);
            break;
        case 4:
            if (strcmp(str1, str2) == 0) {
                printf("Both strings are equal.\n");
            } else {
                printf("Strings are not equal.\n");
            }
             break;
         default:
           printf("Invalid choice!\n");
    }

     return 0;
 }
