
/*
Sample Test Cases:
Input 1:
3 3
1 2 3
4 5 6
7 8 9
Output 1:
15

*/

#include <stdio.h>

int main() {
    int a[10][10];
    int rows, cols, i, j, sum = 0;

    scanf("%d %d", &rows, &cols);

    // Read matrix
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    // Find sum of main diagonal
    for (i = 0; i < rows; i++) {
        sum = sum + a[i][i];
    }

    printf("%d", sum);

    return 0;
}
