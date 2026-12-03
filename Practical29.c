/*ATM PIN Verification Using do-while bookmark_border
An ATM allows at most 3 attempts to enter the correct PIN. Read the correct PIN, followed by the PINs the user enters. Using a do-while loop, keep reading entered PINs until either the correct PIN is entered or 3 attempts have been used. Stop reading as soon as one of these happens.*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    long int pass,input;
        long int att=0;
    scanf("%ld",&input);
    do{
        scanf("%ld",&pass);
        att++;
        if(att>3){
        printf("Card Blocked\n");
             break;
        }
        if(input==pass){
            printf("Access Granted in %ld attempt(s)\n",att);
            break;
        }
    } while(input!=pass);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
