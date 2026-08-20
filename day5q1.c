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