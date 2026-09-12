


/*
Sample Test Cases:
Input 1:

Output 1:
Pattern with layers of stars as shown.

*/
#include <stdio.h>

int main() {
    char str[100];
    int i, j, k, n = 0;
    int first = 1;

    scanf("%s", str);

    // Find length of string
    while (str[n] != '\0') {
        n++;
    }

    // Print all substrings
    for (i = 0; i < n; i++) {
        for (j = i; j < n; j++) {

            if (!first) {
                printf(",");
            }

            for (k = i; k <= j; k++) {
                printf("%c", str[k]);
            }

            first = 0;
        }
    }

    return 0;
}