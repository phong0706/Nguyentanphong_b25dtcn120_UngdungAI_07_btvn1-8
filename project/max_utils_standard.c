#include <limits.h>
#include <stddef.h>

/**
 * Tìm giá trị lớn nhất trong mảng số nguyên (Hàm chuẩn đề xuất)
 * 
 * @param arr: Con trỏ đến mảng số nguyên (không được NULL)
 * @param size: Kích thước mảng (phải > 0)
 * @return: Giá trị lớn nhất trong mảng
 *          INT_MIN nếu size <= 0 hoặc arr == NULL
 */
int maxValue(const int arr[], size_t size) {
    // Validation
    if (arr == NULL || size == 0) {
        return INT_MIN;
    }
    
    int max = arr[0];
    
    for (size_t i = 1; i < size; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }
    
    return max;
}


