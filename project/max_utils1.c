#include "max_utils.h"
#include <limits.h>

// maxValue implementation using for loop
int maxValue1(int arr[], int size) {
    if (size <= 0) {
        return INT_MIN;  // Error case
    }
    
    int max = arr[0];
    int i;
    
    for (i = 1; i < size; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }
    
    return max;
}


