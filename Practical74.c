// Given month number print days in month
// Write a program to input month number(1-12) and print the number of days in that month.

// Note: Ignore leap year logic.
#include <stdio.h>
int main()
{
    int month;
    scanf("%d",&month);
    if(month==2 || month==4 || month==6 || month==9 || month==11){
        if(month==2){
            printf("28");
        }
        else{
            printf("30");
        }
    }
    else{
        printf("31");
    }
    return 0;
}
