# Tìm tất cả mảng con có tổng bằng 0

## Đề bài
Cho một dãy số nguyên. In ra tất cả các mảng con (dãy các phần tử liên tiếp) có tổng bằng 0, mỗi mảng con được biểu diễn bằng chỉ số đầu và chỉ số cuối.

## Giải thích thuật toán

Chương trình dùng cách duyệt thử mọi mảng con có thể có.

**Hàm `Sum0`**
- Vòng lặp ngoài: `i` chạy từ `0` đến `N-1`, là vị trí bắt đầu của mảng con. Mỗi lần đổi `i` thì đặt lại `sum = 0`.
- Vòng lặp trong: `j` chạy từ `i` đến `N-1`, là vị trí kết thúc của mảng con. Mỗi bước cộng thêm `A[j]` vào `sum`, lúc đó `sum` chính là tổng của mảng con `A[i..j]`.
- Nếu `sum == 0` thì in ra mảng con `[i...j]`.

Vì `sum` được cộng dồn khi `j` tăng nên không cần tính lại tổng từ đầu cho mỗi mảng con. Chương trình in tất cả các mảng con thỏa mãn, nếu không có mảng con nào thì không in gì.

**Hàm `main`** nhập số lượng `n` và dãy số, rồi gọi `Sum0`.

## Test case

**Input**
```
So luong so trong nhom: 4
Nhom day so la: 1 -1 2 -2
```

**Chạy tay**

| i | j | Mảng con A[i..j] | sum | Kết quả |
|---|---|------------------|-----|---------|
| 0 | 0 | {1} | 1 | |
| 0 | 1 | {1, -1} | 0 | In `[0...1]` |
| 0 | 2 | {1, -1, 2} | 2 | |
| 0 | 3 | {1, -1, 2, -2} | 0 | In `[0...3]` |
| 1 | 1 | {-1} | -1 | |
| 1 | 2 | {-1, 2} | 1 | |
| 1 | 3 | {-1, 2, -2} | -1 | |
| 2 | 2 | {2} | 2 | |
| 2 | 3 | {2, -2} | 0 | In `[2...3]` |
| 3 | 3 | {-2} | -2 | |

**Output**
```
Mảng con [0...1]
Mảng con [0...3]
Mảng con [2...3]
```
