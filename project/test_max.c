#include <stdio.h>
#include "max_utils.h"

int main() {
    // Test arrays
    int arr1[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int arr2[] = {10, 5, 8, 3, 12, 7, 15, 2};
    int arr3[] = {-5, -2, -10, -1, -8};
    int arr4[] = {42};
    
    int size1 = sizeof(arr1) / sizeof(arr1[0]);
    int size2 = sizeof(arr2) / sizeof(arr2[0]);
    int size3 = sizeof(arr3) / sizeof(arr3[0]);
    int size4 = sizeof(arr4) / sizeof(arr4[0]);
    
    printf("=== TEST CAC HAM maxValue ===\n\n");
    
    // Test 1
    printf("Mang 1: ");
    for (int i = 0; i < size1; i++) {
        printf("%d ", arr1[i]);
    }
    printf("\n");
    printf("maxValue1 (for loop): %d\n", maxValue1(arr1, size1));
    printf("maxValue2 (while loop): %d\n", maxValue2(arr1, size1));
    printf("maxValue3 (recursion): %d\n", maxValue3(arr1, size1));
    printf("maxValue4 (pointer): %d\n\n", maxValue4(arr1, size1));
    
    // Test 2
    printf("Mang 2: ");
    for (int i = 0; i < size2; i++) {
        printf("%d ", arr2[i]);
    }
    printf("\n");
    printf("maxValue1 (for loop): %d\n", maxValue1(arr2, size2));
    printf("maxValue2 (while loop): %d\n", maxValue2(arr2, size2));
    printf("maxValue3 (recursion): %d\n", maxValue3(arr2, size2));
    printf("maxValue4 (pointer): %d\n\n", maxValue4(arr2, size2));
    
    // Test 3
    printf("Mang 3 (so am): ");
    for (int i = 0; i < size3; i++) {
        printf("%d ", arr3[i]);
    }
    printf("\n");
    printf("maxValue1 (for loop): %d\n", maxValue1(arr3, size3));
    printf("maxValue2 (while loop): %d\n", maxValue2(arr3, size3));
    printf("maxValue3 (recursion): %d\n", maxValue3(arr3, size3));
    printf("maxValue4 (pointer): %d\n\n", maxValue4(arr3, size3));
    
    // Test 4
    printf("Mang 4 (1 phan tu): ");
    for (int i = 0; i < size4; i++) {
        printf("%d ", arr4[i]);
    }
    printf("\n");
    printf("maxValue1 (for loop): %d\n", maxValue1(arr4, size4));
    printf("maxValue2 (while loop): %d\n", maxValue2(arr4, size4));
    printf("maxValue3 (recursion): %d\n", maxValue3(arr4, size4));
    printf("maxValue4 (pointer): %d\n", maxValue4(arr4, size4));
    
    return 0;
}


