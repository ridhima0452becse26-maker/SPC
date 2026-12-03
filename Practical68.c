// Number is positive, negative or zero bookmark_border
// Write a program to input any number from user and check whether the given number is positive, negative or zero.
#include <stdio.h>
int main()
{
    int num;
    scanf("%d",&num);
    if(num>0){
        printf("positive");
    }
    else if(num<0){
        printf("negative");
    }
    else{
        printf("zero");
    }
    return 0;
}
