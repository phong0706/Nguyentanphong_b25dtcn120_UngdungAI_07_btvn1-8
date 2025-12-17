#include "utils.h"

// sumArray implementation using while loop
int sumArray2(int arr[], int size) {
    int sum = 0;
    int i = 0;
    
    while (i < size) {
        sum += arr[i];
        i++;
    }
    
    return sum;
}

