#include "utils.h"

// sumArray implementation using recursion
int sumArray3(int arr[], int size) {
    // Base case: if size is 0, return 0
    if (size == 0) {
        return 0;
    }
    
    // Recursive case: sum of first element + sum of rest
    return arr[size - 1] + sumArray3(arr, size - 1);
}

