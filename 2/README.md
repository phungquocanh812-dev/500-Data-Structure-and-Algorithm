# Kiểm tra mảng con có tổng bằng 0

## Đề bài
Cho một dãy số nguyên. Kiểm tra xem có tồn tại một mảng con (dãy các phần tử liên tiếp) có tổng bằng 0 hay không.

## Giải thích thuật toán

Gọi `sum[i]` là tổng các phần tử từ `A[0]` đến `A[i]`. Tổng của mảng con từ vị trí `j+1` đến `i` là:

```
sum[i] - sum[j]
```

Mảng con này có tổng bằng 0 khi `sum[i] == sum[j]`.

**Các bước trong `Check0`**
1. Tạo `unordered_set` lưu các tổng tích lũy đã gặp, đặt sẵn giá trị `0` vào set. Giá trị `0` này đại diện cho tổng của đoạn rỗng, giúp phát hiện trường hợp mảng con bắt đầu từ phần tử đầu tiên (hoặc một phần tử `0` đứng đầu).
2. Duyệt từng phần tử, cộng dồn vào `sum`.
3. Nếu `sum` đã có trong set thì tồn tại mảng con tổng 0, trả về `true`.
4. Nếu chưa có thì thêm `sum` vào set và đi tiếp.
5. Duyệt hết mà không gặp trùng thì trả về `false`.

`main` nhập số lượng `n` và dãy số, rồi in kết quả là `Co mang phu tong = 0` hoặc `Khong co mang phu tong = 0`.

## Test case

**Input**
```
So luong so trong nhom: 5
Nhom day so la: 4 2 -3 1 6
```

**Chạy tay** (set ban đầu là `{0}`)

| i | A[i] | sum | sum đã có trong set? | Set sau bước |
|---|------|-----|----------------------|--------------|
| 0 | 4  | 4 | Không | {0, 4} |
| 1 | 2  | 6 | Không | {0, 4, 6} |
| 2 | -3 | 3 | Không | {0, 4, 6, 3} |
| 3 | 1  | 4 | **Có** (đã gặp ở i = 0) | Trả về `true` |

Giá trị `sum = 4` lặp lại, nghĩa là đoạn từ `i = 1` đến `i = 3`, tức `{2, -3, 1}`, có tổng bằng 0.

**Output**
```
Co mang phu tong = 0
```
