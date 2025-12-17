#ifndef UTILS_H
#define UTILS_H

#include <stddef.h>

// Function declarations for different sumArray implementations
int sumArray1(int arr[], int size);  // for loop version
int sumArray2(int arr[], int size);  // while loop version
int sumArray3(int arr[], int size);  // recursion version

// Standard maxValue function (recommended)
int maxValue(const int arr[], size_t size);  // Standard implementation using for loop

#endif // UTILS_H

