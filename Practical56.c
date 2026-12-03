/*Convert days into years, weeks and days bookmark_border
Write a C program to input number of days from user and convert it to years, weeks and days.

You can ignore the concept of leap year in this question.*/
#include <stdio.h>
int main()
{int days, years, weeks, remaining;
 scanf("%d",&days);
 years = days/365;
 remaining = days%365;
 weeks = remaining/7;
 days = remaining%7;
 printf("%d %d %d", years, weeks, days);
    return 0;
}
