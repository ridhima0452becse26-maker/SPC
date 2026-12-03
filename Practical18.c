/*Electricity Bill Using Slab Rates bookmark_border
An electricity board charges customers according to the following slabs:

First 100 units: Rs 5 per unit

Next 100 units (101 to 200): Rs 7 per unit

Next 100 units (201 to 300): Rs 10 per unit

Above 300 units: Rs 12 per unit

A fixed meter charge of Rs 50 is added to every bill. Read the units consumed and use an else-if ladder to calculate the total bill.*/

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int U,charge,total_bill;
    scanf("%d",&U);
    if(U>=0 && U<=100){
        charge = 5*U;
    }
    else if(U<=200){
        charge = 5* 100 + 7*(U-100);
    }
    else if(U<=300){
        charge = 5*100 + 7*100 +10*(U-200);
    }
    else{
        charge = 5*100 +7*100 +10*100 + 12*(U-300);
    }
    total_bill = charge +50;
    printf("Energy Charge = Rs %d\n",charge);
    printf("Total Bill = Rs %d",total_bill);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
