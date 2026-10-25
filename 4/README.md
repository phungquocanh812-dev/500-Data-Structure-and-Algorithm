# Sắp xếp mảng nhị phân (0 và 1)

## Đề bài
Cho một mảng chỉ gồm các số 0 và 1. Sắp xếp mảng sao cho tất cả số 0 đứng trước, tất cả số 1 đứng sau.

## Giải thích thuật toán

Vì mảng chỉ có hai giá trị nên không cần so sánh hay hoán đổi, chỉ cần biết có bao nhiêu số 0.

**Hàm `Sort`**
1. **Đếm số 0:** duyệt mảng một lần, mỗi lần gặp `A[i] == 0` thì tăng `count0`.
2. **Ghi đè lại mảng:** duyệt lại từ `i = 0` đến `N-1`:
   - Nếu `i < count0` thì gán `A[i] = 0`.
   - Ngược lại gán `A[i] = 1`.
3. In mảng đã sắp xếp ra màn hình.

Như vậy `count0` vị trí đầu tiên của mảng luôn là số 0, phần còn lại là số 1. Mảng được ghi đè trực tiếp lên chính nó, không cần mảng phụ.

**Hàm `main`** nhập số phần tử `n` và các phần tử của mảng, rồi gọi `Sort`.

## Test case

**Input**
```
Mảng có số phần tử là: 8
Các phần tử là: 1 0 1 1 0 0 1 0
```

**Bước 1 – Đếm số 0**

Các số 0 nằm ở vị trí 1, 4, 5, 7 nên `count0 = 4`.

**Bước 2 – Ghi đè**

| i | Điều kiện | Giá trị gán |
|---|-----------|-------------|
| 0 | 0 < 4 | A[0] = 0 |
| 1 | 1 < 4 | A[1] = 0 |
| 2 | 2 < 4 | A[2] = 0 |
| 3 | 3 < 4 | A[3] = 0 |
| 4 | 4 ≥ 4 | A[4] = 1 |
| 5 | 5 ≥ 4 | A[5] = 1 |
| 6 | 6 ≥ 4 | A[6] = 1 |
| 7 | 7 ≥ 4 | A[7] = 1 |

**Output**
```
Mang sap xep la:
0 0 0 0 1 1 1 1
```
