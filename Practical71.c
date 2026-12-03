// Given week number print day bookmark_border
// Write a program to input week number(1-7) and print the corresponding day of week name.
#include <stdio.h>
int main()
{
    int week_num;
        scanf("%d",&week_num);
        if(week_num==1){
            printf("Monday");
        }
        else if(week_num==2){
            printf("Tuesday");
        }
        else if(week_num==3){
            printf("Wednesday");
        }
        else if(week_num==4){
            printf("Thursday");
        }
        else if(week_num==5){
            printf("Friday");
        }
        else if(week_num==6){
            printf("Saturday");
        }
        else{
            printf("Sunday");
        }
    return 0;
}
