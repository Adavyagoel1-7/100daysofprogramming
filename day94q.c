
/*
Sample Test Cases:
Input 1:
Student: Neha 104 92
Output 1:
Name: Neha | Roll: 104 | Marks: 92

*/
#include <stdio.h>

struct Student {
    char name[50];
    int roll_no;
    float marks;
};

// Function accepting structure as parameter
void display(struct Student s) {
    printf("Name: %s | Roll: %d | Marks: %.0f",
           s.name, s.roll_no, s.marks);
}

int main() {
    struct Student s;

    printf("Enter name, roll number and marks: ");
    scanf("%s %d %f", s.name, &s.roll_no, &s.marks);

    display(s);

    return 0;
}