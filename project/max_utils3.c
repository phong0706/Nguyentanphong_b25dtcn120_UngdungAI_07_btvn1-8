#include "max_utils.h"
#include <limits.h>

// maxValue implementation using recursion
int maxValue3(int arr[], int size) {
    // Base case: if size is 0, return error value
    if (size == 0) {
        return INT_MIN;
    }
    
    // Base case: if size is 1, return the only element
    if (size == 1) {
        return arr[0];
    }
    
    // Recursive case: compare current element with max of rest
    int maxRest = maxValue3(arr, size - 1);
    return (arr[size - 1] > maxRest) ? arr[size - 1] : maxRest;
}


