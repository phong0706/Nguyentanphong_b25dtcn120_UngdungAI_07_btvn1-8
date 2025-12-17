#ifndef MAX_UTILS_STANDARD_H
#define MAX_UTILS_STANDARD_H

#include <stddef.h>

/**
 * Tìm giá trị lớn nhất trong mảng số nguyên (Hàm chuẩn đề xuất)
 * 
 * @param arr: Con trỏ đến mảng số nguyên (không được NULL)
 * @param size: Kích thước mảng (phải > 0)
 * @return: Giá trị lớn nhất trong mảng
 *          INT_MIN nếu size <= 0 hoặc arr == NULL
 */
int maxValue(const int arr[], size_t size);

#endif // MAX_UTILS_STANDARD_H


