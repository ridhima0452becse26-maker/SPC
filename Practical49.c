/*Sum of Primary and Secondary Diagonals
Problem statement

Write a C program that reads a square matrix of size N × N and prints the sum of its primary diagonal (top-left to bottom-right) and the sum of its secondary diagonal (top-right to bottom-left).*/
#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int a[n][n];
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&a[i][j]);
        }
    }
    int primary=0,sum=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(i==j){
                primary+=a[i][j];
            }
        }
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
           if(i+j==n-1)
           {
                sum+=a[i][j]; 
        }
        }
    }
    printf("%d\n",primary);
    printf("%d",sum);
    return 0;
}
