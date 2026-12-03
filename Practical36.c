/*Sum and Average of Array Elements
Write a C program that reads N integers into an array and prints the sum of all elements and their average.*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int N,sum=0;
    float avg;
    scanf("%d",&N);
    int num[N];
    for(int i=0;i<N;i++){
        scanf("%d",&num[i]);
        sum += num[i];
    }
    avg = (float)sum/N;
    printf("%d\n",sum);
    printf("%.2f",avg);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
