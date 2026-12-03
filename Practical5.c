/*Print an Alternating Number and Alphabet Triangle Pattern bookmark_border
Write a C program that accepts an integer N as input and prints a triangular pattern containing alternating rows of numbers and uppercase English alphabets.

The pattern must follow these rules:

The pattern contains exactly N rows.
Each row contains the same number of elements as its row number.
For odd-numbered rows (1st, 3rd, 5th, etc.), print consecutive integers starting from 1.
For even-numbered rows (2nd, 4th, 6th, etc.), print consecutive uppercase alphabets starting from A.
Print all elements without spaces, with each row on a new line.*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int N,i,j;
    scanf("%d",&N);
        for(i=1;i<=N;i++){
          if(i%2 == 0){
            char a=65;
            for(j=1;j<=i;j++){
                printf("%c",a);
                a++ ;
            }
            printf("\n");
        }
    else{
            for(j=1;j<=i;j++){
                printf("%d",j);
            }
            printf("\n");
        }
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
