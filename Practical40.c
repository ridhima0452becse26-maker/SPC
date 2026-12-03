/*The Lamp Corridor bookmark_border
A corridor has N lamps numbered 1 to N, and all of them are OFF. N students walk through the corridor one after another.

Student i presses the switch of every lamp whose number is a multiple of i. Pressing a switch turns an OFF lamp ON and an ON lamp OFF. So student 1 presses every lamp, student 2 presses lamps 2, 4, 6, ..., student 3 presses lamps 3, 6, 9, ..., and so on.

After all N students have passed, find which lamps are ON. Solve it using loops only, without arrays.*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n,count,total=0;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        count = 0;
        for(int j=1;j<=i;j++){
            if(i%j==0){
                count++;
            }
        }
        if(count%2!=0){
            if(total>0)
                printf(" ");
            printf("%d",i);
            total++;
        }
        }
       printf("\n%d",total);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
