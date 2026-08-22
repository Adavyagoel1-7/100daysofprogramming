
/*
Sample Test Cases:
Input 1:
-5
Output 1:
Negative

Input 2:
0
Output 2:
Zero

Input 3:
10
Output 3:
Positive

*/

#include<stdio.h>
int main() {
int x;
    printf("enter a number:");
    scanf("%d",&x);
    if(x>0)
        printf("positive");
        else {
          if(x==0)
            printf("zero");
            else
                printf("negative");
        }

                return(0);






}