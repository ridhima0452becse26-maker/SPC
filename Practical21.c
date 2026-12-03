/*Pass or Fail for N Students bookmark_border
Read the number of students N and then the marks of each student. Using a for loop with an if-else statement, print PASS if a student's marks are 40 or more, otherwise print FAIL. At the end, print how many students passed and how many failed.

 

Input Format:

The first line contains an integer N.

The second line contains N space-separated integers, the marks of the students.*/

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int N,marks,pass=0,fail=0;
    scanf("%d",&N);
    for(int i=1;i<=N;i++){
        scanf("%d ",&marks);
        if(marks>=40){
            printf("Student %d: PASS\n",i);
            pass++;
        }
        else{
            printf("Student %d: FAIL\n",i);
            fail++;
        }
    }
    printf("Passed = %d\n",pass);
    printf("Failed = %d\n",fail);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
