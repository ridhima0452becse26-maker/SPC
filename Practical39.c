/*Happy Numbers in a Range bookmark_border
Take a positive integer and replace it with the sum of the squares of its digits. Keep repeating this step. If the number eventually becomes 1, the original number is called a happy number.

A number that is not happy never reaches 1. Instead, it always reaches the number 4 at some point and then keeps repeating the same values forever.

Given two integers L and R, print all happy numbers from L to R (both included).*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int l,r,sum,last,n;
    int found=0;
    scanf("%d %d",&l,&r);
    for(int i=l;i<=r;i++){
        n=i;
        while(n!=1 && n!=4){
            sum=0;
            while(n>0){
                last = n%10;
                sum=sum+last*last;
                n= n/10;
            }
            n=sum;
        }
        if(n==1){
            if(found>0)
                printf(" ");
                printf("%d",i);
                found++;    
        }
    }
        if(found==0){
            printf("-1");
        }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
