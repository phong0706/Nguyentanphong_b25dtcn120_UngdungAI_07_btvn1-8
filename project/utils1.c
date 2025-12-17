#include "utils.h"

// sumArray implementation using for loop
int sumArray1(int arr[], int size) {
    int sum = 0;
    int i;
    
    for (i = 0; i < size; i++) {
        sum += arr[i];
    }
    
    return sum;
}


