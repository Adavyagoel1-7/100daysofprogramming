
/*
Sample Test Cases:
Input 1:
s = "abcabcbb"
Output 1:
3

Input 2:
s = "bbbbb"
Output 2:
1

Input 3:
s = "pwwkew"
Output 3:
3

*/
#include <stdio.h>

int main() {
    char s[100];
    int i, j, k;
    int maxLength = 0, length;

    printf("Enter a string: ");
    scanf("%s", s);

    for (i = 0; s[i] != '\0'; i++) {
        length = 0;

        for (j = i; s[j] != '\0'; j++) {

            // Check if s[j] already exists in current substring
            for (k = i; k < j; k++) {
                if (s[k] == s[j]) {
                    break;
                }
            }

            if (k != j) {
                break;
            }

            length++;

            if (length > maxLength) {
                maxLength = length;
            }
        }
    }

    printf("%d", maxLength);

    return 0;
}