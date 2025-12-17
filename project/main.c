#include <stdio.h>
#include "utils.h"

int main() {
    // Test array
    int arr[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int size = sizeof(arr) / sizeof(arr[0]);
    
    printf("=== TEST CAC HAM sumArray ===\n");
    printf("Mang: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n\n");
    
    // Call all three sumArray implementations
    int result1 = sumArray1(arr, size);
    int result2 = sumArray2(arr, size);
    int result3 = sumArray3(arr, size);
    
    // Print results
    printf("Ket qua sumArray1 (for loop): %d\n", result1);
    printf("Ket qua sumArray2 (while loop): %d\n", result2);
    printf("Ket qua sumArray3 (recursion): %d\n", result3);
    
    printf("\n=== TEST HAM maxValue (CHUAN) ===\n");
    // Test maxValue function
    int max = maxValue(arr, size);
    printf("Gia tri lon nhat trong mang: %d\n", max);
    
    // Test with different arrays
    int arr2[] = {10, 5, 8, 3, 12, 7, 15, 2};
    int size2 = sizeof(arr2) / sizeof(arr2[0]);
    printf("\nMang 2: ");
    for (int i = 0; i < size2; i++) {
        printf("%d ", arr2[i]);
    }
    printf("\nGia tri lon nhat: %d\n", maxValue(arr2, size2));
    
    int arr3[] = {-5, -2, -10, -1, -8};
    int size3 = sizeof(arr3) / sizeof(arr3[0]);
    printf("\nMang 3 (so am): ");
    for (int i = 0; i < size3; i++) {
        printf("%d ", arr3[i]);
    }
    printf("\nGia tri lon nhat: %d\n", maxValue(arr3, size3));
    
    return 0;
}

