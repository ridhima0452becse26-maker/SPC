/*Online Coding Contest Qualification bookmark_border
A college is selecting students for the next round of a coding contest. Write a C program that reads:

Problems solved: an integer from 0 to 5.
Total completion time: a positive integer in minutes.
Penalty count: a non-negative integer.*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int solved,total_time,penalty;
    scanf("%d",&solved);
    scanf("%d",&total_time);
    scanf("%d",&penalty);
    if(solved>=0 && solved<=5 && total_time>0 && penalty>=0){
        if(solved==5){
            if(total_time<=90 && penalty==0){
                printf("Direct finalist");
            }
            else{
                printf("Qualified");
            }
        }
        if(solved==4){
            if(total_time<=120 && penalty<=2){
                printf("Qualified");
            }
            else{
                printf("Waitlisted");
            }
        }
        if(solved==3){
            if(penalty==0){
                printf("Waitlisted");
            }
            else{
                printf("Not qualified");
            }
        }
        if(solved<=2){
            printf("Not qualified");
        }
    }
    else{
        printf("Invalid input");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
