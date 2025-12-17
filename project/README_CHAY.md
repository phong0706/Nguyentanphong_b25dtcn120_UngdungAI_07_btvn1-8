# Hướng Dẫn Chạy Project

## 📋 Tổng Quan

Project này chứa các hàm tính tổng mảng (`sumArray`) và tìm giá trị lớn nhất (`maxValue`) được implement theo nhiều cách khác nhau.

## 🚀 Cách Chạy Nhanh

### Cách 1: Dùng build.bat (Khuyến nghị)

```bash
build.bat
```

File này sẽ tự động:
- ✅ Biên dịch tất cả các file
- ✅ Tạo file thực thi `sumarray.exe`
- ✅ Chạy chương trình

### Cách 2: Biên dịch thủ công

```bash
gcc -Wall -Wextra -std=c99 main.c utils1.c utils2.c utils3.c utils_standard.c -o sumarray.exe
sumarray.exe
```

### Cách 3: Dùng Makefile

```bash
make
./sumarray.exe
```

## 📁 Cấu Trúc File

### File chính:
- `main.c` - File chứa hàm main() và test các hàm
- `utils.h` - Header file chứa khai báo các hàm
- `utils1.c` - `sumArray1()` dùng for loop
- `utils2.c` - `sumArray2()` dùng while loop
- `utils3.c` - `sumArray3()` dùng recursion
- `utils_standard.c` - `maxValue()` hàm chuẩn đề xuất

### File bổ sung (tùy chọn):
- `max_utils1.c` đến `max_utils4.c` - Các phiên bản khác của maxValue
- `test_max.c` - File test riêng cho maxValue
- `SO_SANH_MAXVALUE.md` - Tài liệu so sánh chi tiết

## 📊 Kết Quả Mong Đợi

```
=== TEST CAC HAM sumArray ===
Mang: 1 2 3 4 5 6 7 8 9 10 

Ket qua sumArray1 (for loop): 55
Ket qua sumArray2 (while loop): 55
Ket qua sumArray3 (recursion): 55

=== TEST HAM maxValue (CHUAN) ===
Gia tri lon nhat trong mang: 10

Mang 2: 10 5 8 3 12 7 15 2 
Gia tri lon nhat: 15

Mang 3 (so am): -5 -2 -10 -1 -8 
Gia tri lon nhat: -1
```

## 🔧 Yêu Cầu Hệ Thống

- **GCC Compiler** (MinGW trên Windows)
- Tải tại: https://www.mingw-w64.org/
- Hoặc cài qua MSYS2: https://www.msys2.org/

Kiểm tra đã cài đặt:
```bash
gcc --version
```

## 🐛 Xử Lý Lỗi

### Lỗi: "gcc: command not found"
- **Nguyên nhân**: Chưa cài GCC hoặc chưa thêm vào PATH
- **Giải pháp**: Cài đặt MinGW và thêm vào biến môi trường PATH

### Lỗi: "No such file or directory"
- **Nguyên nhân**: Không ở đúng thư mục project
- **Giải pháp**: 
  ```bash
  cd "P:\RIKKEI\Ứng dụng AI\SS7\project"
  ```

### Lỗi biên dịch
- **Nguyên nhân**: Thiếu file hoặc sai tên file
- **Giải pháp**: Kiểm tra tất cả file `.c` và `.h` có trong thư mục

## 📝 Test Các Hàm maxValue Khác

Để test các phiên bản khác của maxValue:

```bash
gcc -Wall -Wextra -std=c99 test_max.c max_utils1.c max_utils2.c max_utils3.c max_utils4.c -o test_max.exe
test_max.exe
```

## 📚 Tài Liệu Tham Khảo

- `README.md` - Thông tin tổng quan về project
- `SO_SANH_MAXVALUE.md` - So sánh chi tiết các hàm maxValue
- `HUONG_DAN_CHAY.txt` - Hướng dẫn chạy (phiên bản text)

## 💡 Tips

1. **Sử dụng build.bat** để tiết kiệm thời gian
2. **Kiểm tra lỗi** bằng cách đọc thông báo lỗi từ compiler
3. **Xem SO_SANH_MAXVALUE.md** để hiểu sự khác biệt giữa các hàm
4. **Sử dụng Makefile** nếu làm việc với nhiều file

