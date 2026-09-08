



/*
Sample Test Cases:
Input 1:

Output 1:
1
12
123
1234
12345

*/
#include<stdio.h>
int main() {
int i,j,k;
        for(i=1;i<=5;i++)
        {   
            k=1;
            for(j=1;j<=5;j++)
            { 
                 if(j<=i)
                 
                printf("%d ",k++);
                else
                printf(" ");
            }
                printf("\n");




        }


return(0);





}