# Tìm các số bị trùng trong mảng

## Đề bài
Cho một dãy số nguyên. In ra các số xuất hiện lặp lại (xuất hiện nhiều hơn một lần) trong dãy.

## Giải thích thuật toán

Dùng `unordered_set` để ghi nhớ các số đã gặp.

**Hàm `Check2`**
1. Tạo một `unordered_set` rỗng tên `CheckDup`.
2. Duyệt từng phần tử `A[i]` từ trái sang phải:
   - Nếu `A[i]` **đã có** trong set thì nghĩa là số này đã xuất hiện trước đó, in ra `A[i]`.
   - Sau đó thêm `A[i]` vào set (nếu đã có sẵn thì set tự bỏ qua, không bị trùng).

Nhờ set tìm kiếm rất nhanh nên chỉ cần duyệt mảng một lần, không phải so sánh từng cặp phần tử.

**Lưu ý:** chương trình in ra số đó **mỗi lần** nó xuất hiện lại. Vì vậy một số xuất hiện 3 lần sẽ được in 2 lần (ở lần xuất hiện thứ 2 và thứ 3). Nếu không có số nào trùng thì không in gì.

**Hàm `main`** nhập số lượng `n` và dãy số, rồi gọi `Check2`.

## Test case

**Input**
```
So luong so trong nhom: 7
Nhom day so la: 1 2 3 2 4 5 1
```

**Chạy tay** (set ban đầu rỗng)

| i | A[i] | Đã có trong set? | Hành động | Set sau bước |
|---|------|------------------|-----------|--------------|
| 0 | 1 | Không | thêm vào set | {1} |
| 1 | 2 | Không | thêm vào set | {1, 2} |
| 2 | 3 | Không | thêm vào set | {1, 2, 3} |
| 3 | 2 | **Có** | in `2` | {1, 2, 3} |
| 4 | 4 | Không | thêm vào set | {1, 2, 3, 4} |
| 5 | 5 | Không | thêm vào set | {1, 2, 3, 4, 5} |
| 6 | 1 | **Có** | in `1` | {1, 2, 3, 4, 5} |

**Output**
```
So xuat hien 2 lan la: 2
So xuat hien 2 lan la: 1
```
