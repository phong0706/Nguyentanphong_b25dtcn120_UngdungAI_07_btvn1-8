#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>
#include "max_utils.h"

#define ARRAY_SIZE 1000000
#define NUM_ITERATIONS 10  // Chạy nhiều lần để có kết quả chính xác hơn

/**
 * Tạo mảng ngẫu nhiên với kích thước cho trước
 */
void generateRandomArray(int arr[], int size) {
    srand(time(NULL));
    for (int i = 0; i < size; i++) {
        arr[i] = rand() % 1000000;  // Giá trị từ 0 đến 999999
    }
}

/**
 * Đo thời gian thực thi của một hàm maxValue
 */
double benchmarkFunction(int (*func)(int[], int), int arr[], int size, const char* funcName) {
    clock_t start, end;
    double total_time = 0.0;
    int result;
    
    printf("Dang benchmark %s...\n", funcName);
    
    // Warm-up: Chạy một lần để làm nóng cache
    result = func(arr, size);
    
    // Chạy nhiều lần để có kết quả chính xác
    for (int iter = 0; iter < NUM_ITERATIONS; iter++) {
        start = clock();
        result = func(arr, size);
        end = clock();
        
        double cpu_time_used = ((double)(end - start)) / CLOCKS_PER_SEC;
        total_time += cpu_time_used;
    }
    
    double avg_time = total_time / NUM_ITERATIONS;
    
    printf("  Ket qua: %d\n", result);
    printf("  Thoi gian trung binh: %.6f giay\n", avg_time);
    printf("  Tong thoi gian (%d lan): %.6f giay\n\n", NUM_ITERATIONS, total_time);
    
    return avg_time;
}

int main() {
    printf("========================================\n");
    printf("BENCHMARK CAC HAM maxValue\n");
    printf("========================================\n");
    printf("Kich thuoc mang: %d phan tu\n", ARRAY_SIZE);
    printf("So lan chay: %d lan cho moi ham\n", NUM_ITERATIONS);
    printf("========================================\n\n");
    
    // Cấp phát bộ nhớ cho mảng
    int *arr = (int*)malloc(ARRAY_SIZE * sizeof(int));
    if (arr == NULL) {
        printf("Loi: Khong the cap phat bo nho!\n");
        return 1;
    }
    
    // Tạo mảng ngẫu nhiên
    printf("Dang tao mang ngau nhien...\n");
    generateRandomArray(arr, ARRAY_SIZE);
    printf("Hoan thanh!\n\n");
    
    // Tạo bản sao của mảng để đảm bảo mỗi hàm test với cùng dữ liệu
    int *arr1 = (int*)malloc(ARRAY_SIZE * sizeof(int));
    int *arr2 = (int*)malloc(ARRAY_SIZE * sizeof(int));
    int *arr3 = (int*)malloc(ARRAY_SIZE * sizeof(int));
    
    if (arr1 == NULL || arr2 == NULL || arr3 == NULL) {
        printf("Loi: Khong the cap phat bo nho cho mang sao!\n");
        free(arr);
        return 1;
    }
    
    // Sao chép mảng
    for (int i = 0; i < ARRAY_SIZE; i++) {
        arr1[i] = arr[i];
        arr2[i] = arr[i];
        arr3[i] = arr[i];
    }
    
    printf("========================================\n");
    printf("BAT DAU BENCHMARK\n");
    printf("========================================\n\n");
    
    // Benchmark maxValue1 (for loop)
    double time1 = benchmarkFunction(maxValue1, arr1, ARRAY_SIZE, "maxValue1 (for loop)");
    
    // Benchmark maxValue2 (while loop)
    double time2 = benchmarkFunction(maxValue2, arr2, ARRAY_SIZE, "maxValue2 (while loop)");
    
    // Benchmark maxValue3 (recursion)
    // CẢNH BÁO: Với mảng 1,000,000 phần tử, recursion có thể gây stack overflow
    // Vì tạo ra 1,000,000 stack frames. Nếu gặp lỗi, cần tăng stack size
    printf("Luu y: maxValue3 (recursion) co the cham hon do overhead cua function calls\n");
    printf("       va co the gap van de stack overflow voi mang lon.\n");
    printf("       Neu gap loi, vui long tang stack size hoac giam ARRAY_SIZE.\n");
    
    double time3 = 0.0;
    int recursion_success = 1;
    
    // Thử chạy recursion với kích thước đầy đủ
    // Nếu gặp lỗi, sẽ thử với kích thước nhỏ hơn
    clock_t start = clock();
    int test_result = maxValue3(arr3, ARRAY_SIZE);
    clock_t end = clock();
    
    if (test_result == INT_MIN && ARRAY_SIZE > 0) {
        // Có thể đã gặp stack overflow, thử với kích thước nhỏ hơn
        printf("Canh bao: Stack overflow co the xay ra voi mang lon!\n");
        printf("Dang thu voi mang nho hon (100,000 phan tu) de so sanh...\n\n");
        
        int small_size = 100000;
        int *small_arr = (int*)malloc(small_size * sizeof(int));
        if (small_arr != NULL) {
            for (int i = 0; i < small_size; i++) {
                small_arr[i] = arr3[i];
            }
            time3 = benchmarkFunction(maxValue3, small_arr, small_size, "maxValue3 (recursion - 100K phan tu)");
            free(small_arr);
            recursion_success = 0;
        }
    } else {
        // Chạy bình thường
        time3 = benchmarkFunction(maxValue3, arr3, ARRAY_SIZE, "maxValue3 (recursion)");
    }
    
    // So sánh kết quả
    printf("========================================\n");
    printf("KET QUA SO SANH\n");
    printf("========================================\n");
    printf("maxValue1 (for loop):     %.6f giay\n", time1);
    printf("maxValue2 (while loop):   %.6f giay\n", time2);
    if (recursion_success) {
        printf("maxValue3 (recursion):    %.6f giay\n", time3);
    } else {
        printf("maxValue3 (recursion):    %.6f giay (voi mang 100K phan tu)\n", time3);
        printf("                          (Khong the chay voi mang 1M do stack overflow)\n");
    }
    printf("\n");
    
    // Tìm hàm nhanh nhất (chỉ so sánh for và while nếu recursion không thành công)
    double min_time = time1;
    const char* fastest = "maxValue1 (for loop)";
    
    if (time2 < min_time) {
        min_time = time2;
        fastest = "maxValue2 (while loop)";
    }
    if (recursion_success && time3 < min_time) {
        min_time = time3;
        fastest = "maxValue3 (recursion)";
    }
    
    printf("Ham nhanh nhat: %s (%.6f giay)\n", fastest, min_time);
    printf("\n");
    
    // Tính phần trăm chênh lệch
    printf("So sanh voi ham nhanh nhat:\n");
    if (strcmp(fastest, "maxValue1 (for loop)") != 0) {
        double diff = ((time1 - min_time) / min_time) * 100;
        printf("  maxValue1 cham hon %.2f%%\n", diff);
    }
    if (strcmp(fastest, "maxValue2 (while loop)") != 0) {
        double diff = ((time2 - min_time) / min_time) * 100;
        printf("  maxValue2 cham hon %.2f%%\n", diff);
    }
    if (recursion_success && strcmp(fastest, "maxValue3 (recursion)") != 0) {
        double diff = ((time3 - min_time) / min_time) * 100;
        printf("  maxValue3 cham hon %.2f%%\n", diff);
    }
    
    // Giải phóng bộ nhớ
    free(arr);
    free(arr1);
    free(arr2);
    free(arr3);
    
    printf("\n========================================\n");
    printf("BENCHMARK HOAN TAT\n");
    printf("========================================\n");
    
    return 0;
}

