# Tóm Tắt File Benchmark

## 📋 Files Đã Tạo

### 1. `benchmark.c` - File benchmark chính
**Mô tả:**
- So sánh hiệu năng giữa `maxValue1`, `maxValue2`, và `maxValue3`
- Sử dụng mảng 1,000,000 phần tử
- Đo thời gian bằng `clock()` từ `time.h`
- Chạy mỗi hàm 10 lần và lấy trung bình để có kết quả chính xác

**Tính năng:**
- ✅ Tạo mảng ngẫu nhiên với 1,000,000 phần tử
- ✅ Warm-up run để làm nóng cache
- ✅ Chạy nhiều lần và tính trung bình
- ✅ Xử lý stack overflow cho recursion (tự động giảm kích thước nếu cần)
- ✅ So sánh kết quả và tính phần trăm chênh lệch
- ✅ Hiển thị hàm nhanh nhất

**Cấu hình:**
```c
#define ARRAY_SIZE 1000000      // Kích thước mảng
#define NUM_ITERATIONS 10      // Số lần chạy mỗi hàm
```

### 2. `build_benchmark.bat` - Script biên dịch và chạy
**Mô tả:**
- Script tự động biên dịch và chạy benchmark
- Có cảnh báo về stack overflow
- Sử dụng flag `-O2` để tối ưu hiệu năng

**Cách dùng:**
```bash
build_benchmark.bat
```

### 3. `HUONG_DAN_BENCHMARK.txt` - Hướng dẫn chi tiết
**Nội dung:**
- Hướng dẫn cách chạy benchmark
- Cảnh báo về stack overflow
- Cách xử lý lỗi
- Kết quả mong đợi

## 🔧 Cách Sử Dụng

### Biên dịch:
```bash
gcc -Wall -Wextra -std=c99 -O2 benchmark.c max_utils1.c max_utils2.c max_utils3.c -o benchmark.exe
```

### Chạy:
```bash
benchmark.exe
```

### Hoặc dùng script:
```bash
build_benchmark.bat
```

## ⚠️ Lưu Ý Quan Trọng

### Stack Overflow với Recursion
- Với mảng 1,000,000 phần tử, `maxValue3` (recursion) có thể gây **stack overflow**
- Lý do: Tạo ra 1,000,000 stack frames
- Giải pháp:
  1. Giảm `ARRAY_SIZE` trong `benchmark.c`
  2. Tăng stack size: `editbin /STACK:10000000 benchmark.exe`
  3. Chương trình tự động thử với mảng 100K nếu gặp lỗi

## 📊 Kết Quả Mong Đợi

### Hiệu năng dự kiến:
1. **maxValue1 (for loop)**: Nhanh nhất, ổn định
2. **maxValue2 (while loop)**: Tương tự for loop
3. **maxValue3 (recursion)**: Chậm hơn do overhead, có thể không chạy được với mảng lớn

### Output mẫu:
```
========================================
BENCHMARK CAC HAM maxValue
========================================
Kich thuoc mang: 1000000 phan tu
So lan chay: 10 lan cho moi ham
========================================

Dang benchmark maxValue1 (for loop)...
  Ket qua: 999999
  Thoi gian trung binh: 0.012345 giay
  Tong thoi gian (10 lan): 0.123450 giay

...

========================================
KET QUA SO SANH
========================================
maxValue1 (for loop):     0.012345 giay
maxValue2 (while loop):   0.012456 giay
maxValue3 (recursion):    0.045678 giay

Ham nhanh nhat: maxValue1 (for loop) (0.012345 giay)
```

## 🔍 Những Gì AI Đã Tạo/Chỉnh Sửa

### Tạo mới:
1. ✅ `benchmark.c` - File benchmark chính với đầy đủ tính năng
2. ✅ `build_benchmark.bat` - Script tự động biên dịch và chạy
3. ✅ `HUONG_DAN_BENCHMARK.txt` - Hướng dẫn sử dụng
4. ✅ `BENCHMARK_SUMMARY.md` - File tóm tắt này

### Tính năng đã implement:
- ✅ Tạo mảng ngẫu nhiên 1,000,000 phần tử
- ✅ Đo thời gian bằng `clock()` từ `time.h`
- ✅ Benchmark cả 3 hàm: maxValue1, maxValue2, maxValue3
- ✅ Chạy nhiều lần và tính trung bình
- ✅ Xử lý stack overflow cho recursion
- ✅ So sánh và hiển thị kết quả chi tiết
- ✅ Tính phần trăm chênh lệch

### Cải tiến so với yêu cầu:
- ✅ Warm-up run để làm nóng cache
- ✅ Tự động xử lý stack overflow
- ✅ So sánh chi tiết với phần trăm
- ✅ Hiển thị kết quả đẹp và dễ đọc

## 📝 Ghi Chú Kỹ Thuật

### Clock() vs Time()
- Sử dụng `clock()` thay vì `time()` vì:
  - `clock()` đo CPU time (chính xác hơn)
  - `time()` đo wall-clock time (có thể bị ảnh hưởng bởi các process khác)

### Optimization Flag
- Sử dụng `-O2` để:
  - Tối ưu hóa code
  - Đo hiệu năng thực tế trong production
  - Có thể bỏ nếu muốn đo thời gian không tối ưu

### Memory Management
- Cấp phát động cho mảng lớn
- Tạo bản sao riêng cho mỗi hàm để đảm bảo công bằng
- Giải phóng bộ nhớ đúng cách

## 🚀 Bước Tiếp Theo

1. **Chạy benchmark**: `build_benchmark.bat` hoặc biên dịch thủ công
2. **Xem kết quả**: So sánh hiệu năng giữa các hàm
3. **Phân tích**: Xem hàm nào nhanh nhất và tại sao
4. **Tối ưu**: Có thể điều chỉnh `ARRAY_SIZE` hoặc `NUM_ITERATIONS`


