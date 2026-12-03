// Check the character bookmark_border
// Write a program to determine whether the character is a capital letter, a small case letter, a digit or a special symbol.
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    char character;
    scanf(" %c",&character);
    if(character>=48 && character<=57){
        printf("Digit");
    }
    else if(character>=65 && character<=90){
        printf("UPPER CASE");
    }
    else if(character>=97 && character<=122){
        printf("lower case");
    }
    else{
        printf("Special character");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}

