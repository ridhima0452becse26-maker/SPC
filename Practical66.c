// Smallest of 3 numbers
// Write a program to find the smallest of the three numbers.
#include <stdio.h>
int main()
{
    int a,b,c;
    scanf("%d %d %d",&a,&b,&c);
    if((a!=b) && (b!=c) && (a!=c)){
        if(a>=0 && b>=0 && c>=0){
            if(a<b && a<c){
                printf("%d",a);
            }
            else{
                if(b<a && b<c){
                    printf("%d",b);
                }
                else{
                    printf("%d",c);
                }
            }
        }
    }
    return 0;
}
