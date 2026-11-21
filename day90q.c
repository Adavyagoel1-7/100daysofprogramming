
/*
Sample Test Cases:
Input 1:
Gender=MALE
Output 1:
Male

*/
#include <stdio.h>

enum Gender {
    MALE,
    FEMALE
};

struct Person {
    char name[50];
    enum Gender gender;
};

int main() {
    struct Person p;

    printf("Enter name: ");
    scanf("%s", p.name);

    printf("Enter gender (0=MALE, 1=FEMALE): ");
    scanf("%d", (int *)&p.gender);

    if (p.gender == MALE) {
        printf("Male");
    }
    else if (p.gender == FEMALE) {
        printf("Female");
    }
    else {
        printf("Invalid Gender");
    }

    return 0;
}