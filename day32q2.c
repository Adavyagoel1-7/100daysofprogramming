
/*
Sample Test Cases:
Input 1:
112233
Output 1:
1

Input 2:
887799
Output 2:
7

*/

#include <stdio.h>

int main() {
    int n, digit, i;
    int count[10] = {0};
    int max = 0, most;

    printf("Enter an integer number: ");
    scanf("%d", &n);

    while (n != 0) {
        digit = n % 10;
        count[digit]++;
        n = n / 10;
    }

    for (i = 0; i < 10; i++) {
        if (count[i] > max) {
            max = count[i];
            most = i;
        }
    }

    printf("Most occurring digit = %d\n", most);
    printf("Number of occurrences = %d", max);

    return 0;
}