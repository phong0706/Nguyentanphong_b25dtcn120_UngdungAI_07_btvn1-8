#include <stdio.h>

/**
 * Hàm tính giai thừa của số nguyên dương n
 * Giai thừa của n (n!) = 1 × 2 × 3 × ... × n
 * Quy ước: 0! = 1
 * 
 * @param n: Số nguyên dương cần tính giai thừa
 * @return: Kết quả giai thừa của n (kiểu long long để tránh tràn số)
 */
long long tinhGiaiThua(int n) {
    // Kiểm tra điều kiện đầu vào: n phải >= 0
    if (n < 0) {
        // Nếu n < 0, giai thừa không xác định, trả về -1 để báo lỗi
        return -1;
    }
    
    // Trường hợp đặc biệt: 0! = 1 và 1! = 1
    if (n == 0 || n == 1) {
        // Trả về 1 ngay lập tức vì không cần tính toán
        return 1;
    }
    
    // Khởi tạo biến kết quả với giá trị ban đầu là 1
    // Biến này sẽ lưu tích của các số từ 1 đến n
    long long ketQua = 1;
    
    // Vòng lặp từ 2 đến n để nhân dần các số vào kết quả
    // Bắt đầu từ 2 vì đã xử lý trường hợp 0 và 1 ở trên
    for (int i = 2; i <= n; i++) {
        // Nhân kết quả hiện tại với số i
        // Ví dụ: nếu n = 5, vòng lặp sẽ thực hiện:
        // - Lần 1: ketQua = 1 × 2 = 2
        // - Lần 2: ketQua = 2 × 3 = 6
        // - Lần 3: ketQua = 6 × 4 = 24
        // - Lần 4: ketQua = 24 × 5 = 120
        ketQua = ketQua * i;
    }
    
    // Trả về kết quả cuối cùng sau khi đã nhân tất cả các số từ 1 đến n
    return ketQua;
}

/**
 * Hàm main - điểm bắt đầu của chương trình
 */
int main() {
    int n; // Biến lưu số nguyên dương cần tính giai thừa
    
    // In ra thông báo yêu cầu người dùng nhập số
    printf("Nhap so nguyen duong n: ");
    
    // Đọc giá trị n từ bàn phím
    scanf("%d", &n);
    
    // Gọi hàm tính giai thừa và lưu kết quả vào biến ketQua
    long long ketQua = tinhGiaiThua(n);
    
    // Kiểm tra kết quả trả về
    if (ketQua == -1) {
        // Nếu kết quả là -1, có nghĩa là n < 0 (không hợp lệ)
        printf("Loi: Giai thua khong xac dinh cho so am!\n");
    } else {
        // In ra kết quả giai thừa
        printf("Giai thua cua %d la: %lld\n", n, ketQua);
    }
    
    // Trả về 0 để báo hiệu chương trình chạy thành công
    return 0;
}

