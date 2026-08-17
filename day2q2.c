
/*
Sample Test Cases:
Input 1:
7
Output 1:
Area=153.94, Circumference=43.96

Input 2:
3
Output 2:
Area=28.27, Circumference=18.85

*/
#include<stdio.h>
int main () {
int radius;
float area , circumference;
printf("the radius of the circle is:");
scanf("%d",& radius);

area = 3.14*radius*radius;
circumference = 2*3.14*radius;
printf("the area of the circle is=%f\n",area);
printf("the circumference of the circle is=%f\n",circumference);
return 0;





}
