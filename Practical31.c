/*Frequency of Each Element
Write a C program that reads N integers into an array and prints how many times each distinct element occurs. Print the elements in the order of their first appearance in the array.*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    scanf("%d",&n);
    int a[n],freq[n];
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    for(int i=0;i<n;i++){
        int item= a[i];
        if(freq[i]==1){
            continue;
        }
        int count=1;
        freq[i]=1;
        for(int j=i+1;j<n;j++){
            if(item == a[j]){
                count++;
                freq[j]=1;
            }
        }
        freq[i]=count;
        printf("%d %d\n",a[i],freq[i]);
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
