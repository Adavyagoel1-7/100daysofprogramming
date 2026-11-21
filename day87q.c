
/*
Sample Test Cases:
Input 1:
GUEST
Output 1:
Welcome Guest!

*/
#include <stdio.h>

enum Role {
    ADMIN,
    USER,
    GUEST
};

int main() {
    enum Role role;

    printf("Enter role (0=ADMIN, 1=USER, 2=GUEST): ");
    scanf("%d", (int *)&role);

    switch (role) {
        case ADMIN:
            printf("Welcome Admin!");
            break;

        case USER:
            printf("Welcome User!");
            break;

        case GUEST:
            printf("Welcome Guest!");
            break;

        default:
            printf("Invalid role");
    }

    return 0;
}