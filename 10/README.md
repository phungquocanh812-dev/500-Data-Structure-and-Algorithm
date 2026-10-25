# Gộp hai mảng đã sắp xếp

## Đề bài
Cho hai mảng đã sắp xếp tăng dần `X[]` (m phần tử) và `Y[]` (n phần tử). Gộp sao cho `X[]` chứa `m` phần tử nhỏ nhất, `Y[]` chứa phần còn lại, cả hai vẫn tăng dần. Làm in-place, không dùng cấu trúc dữ liệu phụ.

## Giải thích thuật toán

Ý tưởng: với mỗi phần tử của `X`, so với phần tử nhỏ nhất hiện tại của `Y` (chính là `Y[0]`, vì `Y` luôn được giữ có thứ tự).

Duyệt `i` từ `0` đến `m-1`:

1. **Nếu `X[i] <= Y[0]`:** `X[i]` đã đúng chỗ, bỏ qua.
2. **Nếu `X[i] > Y[0]`:**
   - Hoán đổi `X[i]` và `Y[0]`. Lúc này `X[i]` nhận được giá trị nhỏ hơn, đúng vị trí của nó.
   - `Y[0]` giờ chứa giá trị lớn hơn nên `Y` có thể mất thứ tự. Ta đưa giá trị này về đúng vị trí trong `Y` bằng cách dịch các phần tử nhỏ hơn nó sang trái một ô (giống một bước của insertion sort), rồi đặt nó vào chỗ trống.

Sau khi duyệt hết `X`, `X` chứa `m` phần tử nhỏ nhất và `Y` chứa phần còn lại, cả hai đều đã sắp xếp. Thuật toán chỉ dùng vài biến tạm, không dùng thêm mảng.

## Test case

**Input**
```
X = { 1, 4, 7, 8, 10 }
Y = { 2, 3, 9 }
```

**Chạy tay**

| i | X[i] | So với Y[0] | Sau khi hoán đổi | Sau khi đưa Y[0] về đúng chỗ |
|---|------|-------------|------------------|------------------------------|
| 0 | 1  | 1 ≤ 2, giữ nguyên | X = 1 4 7 8 10, Y = 2 3 9 | Y = 2 3 9 |
| 1 | 4  | 4 > 2, hoán đổi | X = 1 2 7 8 10, Y = 4 3 9 | Y = 3 4 9 |
| 2 | 7  | 7 > 3, hoán đổi | X = 1 2 3 8 10, Y = 7 4 9 | Y = 4 7 9 |
| 3 | 8  | 8 > 4, hoán đổi | X = 1 2 3 4 10, Y = 8 7 9 | Y = 7 8 9 |
| 4 | 10 | 10 > 7, hoán đổi | X = 1 2 3 4 7, Y = 10 8 9 | Y = 8 9 10 |

**Output**
```
X = { 1, 2, 3, 4, 7 }
Y = { 8, 9, 10 }
```
