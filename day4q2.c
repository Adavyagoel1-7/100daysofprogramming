
/*
Sample Test Cases:
Input 1:
5
Output 1:
Sum=15

Input 2:
10
Output 2:
Sum=55

*/
#include<stdio.h>
int main () {
int sum = 0,n;
printf("enter number");
scanf("%d",&n);
sum = n*(n+1)/2;
printf("sum of the first %d natural number is %d:",n,sum);
return 0;




}
