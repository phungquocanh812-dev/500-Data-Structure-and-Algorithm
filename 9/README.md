# Sắp xếp mảng 0, 1, 2

## Đề bài
Cho mảng chỉ chứa các số 0, 1 và 2. Sắp xếp mảng tăng dần trong thời gian tuyến tính.

## Giải thích thuật toán

Vì mảng chỉ có 3 giá trị khác nhau nên không cần so sánh hay hoán đổi, chỉ cần biết mỗi giá trị xuất hiện bao nhiêu lần.

1. **Đếm:** dùng mảng `count[3]` (3 biến đếm). Duyệt mảng một lần, với mỗi phần tử `x` thì tăng `count[x]`.
2. **Ghi đè:** duyệt lại theo thứ tự giá trị `0 → 1 → 2`. Ghi `count[0]` số 0 vào đầu mảng, tiếp theo `count[1]` số 1, cuối cùng `count[2]` số 2.

Mảng được ghi đè trực tiếp lên chính nó nên không cần tạo mảng mới, chỉ dùng thêm đúng 3 biến đếm.

**Lưu ý:** cách này chỉ đúng khi sắp xếp chính các giá trị 0, 1, 2. Nếu mỗi phần tử còn mang dữ liệu đi kèm thì ghi đè sẽ làm mất dữ liệu đó; khi ấy nên dùng cách 3 con trỏ (Dutch National Flag).

## Test case

**Input**
```
a = { 0, 1, 2, 2, 1, 0, 0, 2, 0, 1, 1, 0 }
```

**Bước 1 – Đếm**

| Giá trị | Vị trí xuất hiện | Số lượng |
|---------|------------------|----------|
| 0 | 0, 5, 6, 8, 11 | 5 |
| 1 | 1, 4, 9, 10 | 4 |
| 2 | 2, 3, 7 | 3 |

**Bước 2 – Ghi đè**

```
Ghi 5 số 0: 0 0 0 0 0
Ghi 4 số 1: 0 0 0 0 0 1 1 1 1
Ghi 3 số 2: 0 0 0 0 0 1 1 1 1 2 2 2
```

**Output**
```
Mang sau khi sap xep: { 0, 0, 0, 0, 0, 1, 1, 1, 1, 2, 2, 2 }
```
