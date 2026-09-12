
/*
Sample Test Cases:
Input 1:
John David Doe
Output 1:
J.D. Doe

*/
#include <stdio.h>

int main() {
    char name[100];
    int i, lastSpace = -1;

    fgets(name, sizeof(name), stdin);

    // Find the last space
    for (i = 0; name[i] != '\0'; i++) {
        if (name[i] == ' ') {
            lastSpace = i;
        }
    }

    // Print first initial
    printf("%c.", name[0]);

    // Print initials of middle names
    for (i = 0; i < lastSpace; i++) {
        if (name[i] == ' ' && i != lastSpace) {
            printf("%c.", name[i + 1]);
        }
    }

    // Print surname
    printf(" %s", &name[lastSpace + 1]);

    return 0;
}