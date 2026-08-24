
/*
Sample Test Cases:
Input 1:
A
Output 1:
Uppercase alphabet

Input 2:
a
Output 2:
Lowercase alphabet

Input 3:
3
Output 3:
Digit

Input 4:
#
Output 4:
Special character

*/

#include<stdio.h>
int main() {
char x;
printf("enter the character");
scanf(" %c ",&x);
if (x>='A' && x<='Z')
    printf("upper case");
else if(x>='a' && x<='z')
    printf("lower case");
else if (x>='0' && x<='9')
    printf("digit");
else 
    printf("Special Character");

    return(0);




}