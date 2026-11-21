
/*
Sample Test Cases:
Input 1:
nums1 = [0,3,2,4]
Output 1:
1

Input 2:
nums1 = [1,2,3]
Output 2:
0

Input 3:
nums1 = [0,4,3,1,5]
Output 3:
2

*/
#include <stdio.h>

int main() {
    int arr[100], n, i;
    int expectedSum, actualSum = 0, missing;

    printf("Enter the value of n: ");
    scanf("%d", &n);

    printf("Enter %d array elements: ", n);

    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        actualSum = actualSum + arr[i];
    }

    expectedSum = n * (n + 1) / 2;

    missing = expectedSum - actualSum;

    printf("%d", missing);

    return 0;
}