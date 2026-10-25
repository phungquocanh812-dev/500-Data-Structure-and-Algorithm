# Subarray lớn nhất có số 0 và số 1 bằng nhau

## Đề bài
Cho mảng nhị phân chỉ gồm 0 và 1. Tìm subarray dài nhất có số lượng 0 bằng số lượng 1.

## Giải thích thuật toán

**Bước 1 – Quy về bài toán tổng bằng 0.**
Thay mỗi số `0` bằng `-1` (giữ nguyên `1`). Khi đó một subarray có số 0 bằng số 1 chính là subarray có **tổng bằng 0**.

**Bước 2 – Prefix sum + Hash Map.**
Gọi `prefix[i]` là tổng từ đầu mảng đến `i` (với `prefix[-1] = 0`). Subarray `nums[j+1..i]` có tổng 0 khi:

```
prefix[i] == prefix[j]
```

Nghĩa là nếu cùng một giá trị prefix xuất hiện ở hai vị trí `j < i`, thì đoạn nằm giữa chúng cân bằng 0 và 1, độ dài `i - j`.

**Bước 3 – Cài đặt.**
- Dùng `unordered_map` lưu: prefix sum → chỉ số xuất hiện **đầu tiên**. Khởi tạo `map[0] = -1`.
- Duyệt `i` từ trái sang phải, cộng `-1` nếu `nums[i] == 0`, cộng `+1` nếu `nums[i] == 1`.
- Nếu prefix đã có trong map tại `j` → độ dài `i - j`, cập nhật đáp án nếu lớn hơn.
- Nếu chưa có → lưu `map[prefix] = i`.

Chỉ lưu lần đầu vì chỉ số `j` càng nhỏ thì đoạn càng dài. Khi có nhiều đáp án cùng độ dài, thuật toán giữ đáp án xuất hiện trước.

## Test case

**Input**
```
nums = { 0, 0, 1, 0, 1, 0, 0 }
```

**Chạy tay** (sau khi đổi 0 → -1: `-1, -1, 1, -1, 1, -1, -1`)

| i | nums[i] | prefix | Đã thấy ở j | Độ dài | Ghi chú |
|---|---------|--------|-------------|--------|---------|
| -1 | – | 0  | – | – | khởi tạo 0→-1 |
| 0 | 0 | -1 | – | – | lưu -1→0 |
| 1 | 0 | -2 | – | – | lưu -2→1 |
| 2 | 1 | -1 | 0 | 2 | `{0, 1}` |
| 3 | 0 | -2 | 1 | 2 | `{1, 0}` |
| 4 | 1 | -1 | 0 | **4** | `{0, 1, 0, 1}` (chỉ số 1..4) |
| 5 | 0 | -2 | 1 | 4 | `{1, 0, 1, 0}` (chỉ số 2..5), bằng độ dài cũ nên không đổi |
| 6 | 0 | -3 | – | – | lưu -3→6 |

**Output**
```
Subarray dai nhat: { 0, 1, 0, 1 }
Do dai: 4
```
(`{ 1, 0, 1, 0 }` cũng là đáp án hợp lệ cùng độ dài.)
