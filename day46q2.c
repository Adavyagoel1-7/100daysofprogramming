
/*
Sample Test Cases:
Input 1:
stress
Output 1:
s

*/

#include <stdio.h>

int main() {
    char str[100];
    int count[26] = {0};
    int i;

    scanf("%s", str);

    // Count frequency of each lowercase alphabet
    for (i = 0; str[i] != '\0'; i++) {
        count[str[i] - 'a']++;
    }

    // Find first repeating character
    for (i = 0; str[i] != '\0'; i++) {
        if (count[str[i] - 'a'] > 1) {
            printf("%c", str[i]);
            return 0;
        }
    }

    printf("No repeating character");

    return 0;
}