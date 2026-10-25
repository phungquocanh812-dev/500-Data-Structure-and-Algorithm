# Tìm các cặp số có tổng bằng giá trị cho trước

## Đề bài
Cho một nhóm số nguyên và một giá trị `Target`. In ra tất cả các cặp hai phần tử (ở hai vị trí khác nhau) có tổng bằng `Target`.

## Giải thích thuật toán

Chương trình duyệt thử mọi cặp phần tử có thể có.

**Nhập liệu (`main`)**
1. Nhập `N` là số lượng phần tử, khai báo mảng `A[N]`.
2. Nhập `N` số vào mảng `A`.
3. Nhập tổng cần tìm (`a`), tính số phần tử `b = sizeof(A) / sizeof(A[0])` (bằng `N`), rồi gọi `FindAPair(A, a, b)`.

**Tìm cặp (`FindAPair`)**
- Vòng lặp ngoài: `i` chạy từ `0` đến `n-2`, chọn phần tử thứ nhất `A[i]`.
- Vòng lặp trong: `j` chạy từ `i+1` đến `n-1`, chọn phần tử thứ hai `A[j]`.
- Nếu `A[i] + A[j] == Target` thì in ra cặp `A[i]`, `A[j]`.

Vì `j` luôn bắt đầu từ `i+1` nên mỗi cặp chỉ được xét một lần và một phần tử không bao giờ ghép với chính nó. Chương trình in **tất cả** các cặp thỏa mãn, nếu không có cặp nào thì không in gì.

## Test case

**Input**
```
Số lượng số trong nhóm: 6
Các số trong nhóm: 8 7 2 5 3 1
Tổng của 2 số: 10
```

**Chạy tay** (các cặp `(A[i], A[j])` có tổng bằng 10)

| i | A[i] | j | A[j] | Tổng | Kết quả |
|---|------|---|------|------|---------|
| 0 | 8 | 2 | 2 | 10 | In ra |
| 1 | 7 | 4 | 3 | 10 | In ra |

Các cặp còn lại như `(8,7)`, `(8,5)`, `(5,3)`, `(2,1)`... có tổng khác 10 nên bị bỏ qua.

**Output**
```
Pair is 8 2
Pair is 7 3
```
