# Project SumArray - C Project với nhiều implementation

Project này chứa 3 phiên bản khác nhau của hàm `sumArray` để tính tổng các phần tử trong mảng.

## Cấu trúc file

- `main.c`: File chính gọi cả 3 hàm và in kết quả
- `utils.h`: Header file chứa các khai báo hàm
- `utils1.c`: Implementation sử dụng for loop
- `utils2.c`: Implementation sử dụng while loop
- `utils3.c`: Implementation sử dụng đệ quy (recursion)

## Cách biên dịch và chạy

### Sử dụng Makefile:
```bash
make
./sumarray
```

### Hoặc biên dịch thủ công:
```bash
gcc -Wall -Wextra -std=c99 main.c utils1.c utils2.c utils3.c -o sumarray
./sumarray
```

## Kết quả mong đợi

Chương trình sẽ in ra tổng của mảng [1, 2, 3, 4, 5, 6, 7, 8, 9, 10] = 55
Cả 3 hàm sẽ cho cùng một kết quả.


