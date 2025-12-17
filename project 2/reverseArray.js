/**
 * Đảo ngược thứ tự các phần tử trong mảng
 * @param {Array} arr - Mảng cần đảo ngược
 * @returns {Array} - Mảng mới đã được đảo ngược (không thay đổi mảng gốc)
 * 
 * Giải thích:
 * - Sử dụng spread operator ([...arr]) để tạo bản sao của mảng gốc
 * - Gọi phương thức reverse() để đảo ngược thứ tự phần tử
 * - Trả về mảng mới, mảng gốc không bị thay đổi
 */
function reverseArray(arr) {
  return [...arr].reverse();
}

// Ví dụ sử dụng:
const mangBanDau = [10, 20, 30, 40, 50];
const mangDaoNguoc = reverseArray(mangBanDau);

console.log('Mảng ban đầu:', mangBanDau);      // [10, 20, 30, 40, 50]
console.log('Mảng đảo ngược:', mangDaoNguoc);  // [50, 40, 30, 20, 10]
console.log('Mảng ban đầu không đổi:', mangBanDau); // [10, 20, 30, 40, 50]

