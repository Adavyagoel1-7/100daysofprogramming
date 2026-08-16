Q3: Write a program to calculate the area and perimeter of a rectangle given its length and breadth.

/*
Sample Test Cases:
Input 1:
5 10
Output 1:
Area=50, Perimeter=30

Input 2:
3 7
Output 2:
Area=21, Perimeter=20

*/

#include<stdio.h>
int main () {
    int L, B, perimeter , area ;
    printf("enter the length and breadth of rectangle\n");
    scanf("%d,%d",&L,&B);
    perimeter = 2*(L+B);
    area = L*B;
    printf("the perimeter of rectangle is %d\n", perimeter);
    printf("the area of rectangle is %d\n", area);
    return 0;
}