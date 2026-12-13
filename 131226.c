#include <stdio.h>

int main() {
    // Example 1
    int arr1[] = {1, 2, 3};
    int size1 = sizeof(arr1) / sizeof(arr1[0]);
    printf("Size of arr1: %d\n", size1); // Output: 3

    // Example 2
    int arr2[] = {1, 2, 3, 5, 4};
    int size2 = sizeof(arr2) / sizeof(arr2[0]);
    printf("Size of arr2: %d\n", size2); // Output: 5

    return 0;
}
