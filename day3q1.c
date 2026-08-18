
/*
Sample Test Cases:
Input 1:
0
Output 1:
Fahrenheit=32

Input 2:
100
Output 2:
Fahrenheit=212

*/
#include<stdio.h>
int main () {
float celsius , fahrenheit ;
printf("enter the temperature in celsius:");
scanf("the temperature in celsius=%f",&celsius);
fahrenheit = (celsius*9/5)+32;
printf("the temperature in fahrenheit=%f",fahrenheit);
return 0;   


}
