#include "max_utils.h"
#include <limits.h>

// maxValue implementation using pointer arithmetic
int maxValue4(int arr[], int size) {
    if (size <= 0) {
        return INT_MIN;  // Error case
    }
    
    int max = *arr;  // First element
    int *ptr = arr + 1;  // Point to second element
    int *end = arr + size;  // Point to end
    
    while (ptr < end) {
        if (*ptr > max) {
            max = *ptr;
        }
        ptr++;
    }
    
    return max;
}


