// Form a number
// Write a function formNumber() that reads in a set of n single digits and convert them into a single integer.
#include <stdio.h>
int formnumber(n){
   int digit,num=0;
    for(int i=0;i<n;i++){
        scanf("%d",&digit);
        num= num*10 + digit;
    }
    return num;
}
int main(){
    int n,result;
    scanf("%d",&n);
    result = formnumber(n);
    printf("%d",result);
  // Write your code here
  return 0;
}
