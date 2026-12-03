// Find Number of digits in a number using function bookmark_border
// Write a function to print the number of digits in a given number.
#include <stdio.h>
void numDigits(int n)
{
  int temp = n;
    int count=0;
    if(temp==0){
        count++;
    }
    else{
    while(temp>0){
        temp = temp/10;
        count++ ;
    }
    }
    printf("%d",count);
}
int main()
{
  int num;
  scanf ("%d", &num);
  numDigits(num);
  return 0;
}
