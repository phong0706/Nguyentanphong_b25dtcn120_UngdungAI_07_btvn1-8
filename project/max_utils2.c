#include "max_utils.h"
#include <limits.h>

// maxValue implementation using while loop
int maxValue2(int arr[], int size) {
    if (size <= 0) {
        return INT_MIN;  // Error case
    }
    
    int max = arr[0];
    int i = 1;
    
    while (i < size) {
        if (arr[i] > max) {
            max = arr[i];
        }
        i++;
    }
    
    return max;
}


