
/*
Sample Test Cases:
Input 1:
nums1 = [1,3,3,4]
Output 1:
3

Input 2:
nums1 = [1,2,2]
Output 2:
2

Input 3:
nums1 = [0,4,1,1,5]
Output 3:
1

*/
#include <stdio.h>

int main() {
    int arr[100], n, i;
    int count[100] = {0};

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Find repeated element in one iteration
    for (i = 0; i < n; i++) {
        if (count[arr[i]] == 1) {
            printf("%d", arr[i]);
            return 0;
        }

        count[arr[i]] = 1;
    }

    return 0;
}