// Add one to each digit of a number bookmark_border
// Write a program to add one to each digit of a number.
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n,num,temp,digit,sum,place;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        scanf("%d",&num);
        temp=num;
        sum=0;
        place=1;
        while(temp>0){
            digit = temp%10;
            sum = sum + (digit+1) *place;
            place = place*10;
            temp = temp/10;
        }
        printf("%d\n",sum);
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
