/*Profit and Loss
If cost and selling price of an item is entered through the keyboard. Write a program to find how much profit/ loss is made on that item.*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int cost , selling;
    scanf("%d",&cost);
    scanf("%d",&selling);
    int res = selling - cost;
    if(res>0){
        printf("Profit\n");
        printf("%d",res);
    }
    else if(res<0){
        printf("Loss\n");
        printf("%d",-res);
    }
    else{
        printf("No Profit No Loss");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
