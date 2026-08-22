
/*
Sample Test Cases:
Input 1:
1000 5 2
Output 1:
Simple Interest=100, Compound Interest=102.5

Input 2:
5000 7 3
Output 2:
Simple Interest=1050, Compound Interest=1125.76

*/
#include<stdio.h>
#include<math.h>
int main(){
int P,R,T;
float Interest, Amount, CompoundInterest;
        printf("the values of principal , rate and time are:");
    scanf("%d %d %d", &P,&R,&T);
    Interest = (P*R*T)/100;
        printf("Interest=%.2f", Interest);
    Amount = P * pow((1+R/100.0),T);
    CompoundInterest = Amount - P;
         printf("\n");
        printf("Compound interest=%.2f", CompoundInterest);
        return(0);











}
