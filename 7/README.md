# Tìm subarray dài nhất có tổng bằng `target`

## Đề bài
Cho mảng số nguyên nums và một số target.
Tìm độ dài lớn nhất của một subarray (dãy con liên tiếp) có tổng bằng target.

Ví dụ: `nums = {5, 6, -5, 5, 3, 5, 3, -2, 0}`, `target = 8`
Các subarray có tổng 8: `{-5, 5, 3, 5}`, `{3, 5}`, `{5, 3}` → dài nhất là `{-5, 5, 3, 5}` (độ dài 4).

## Ý tưởng thuật toán

Gọi `prefix[i]` = tổng các phần tử từ `nums[0]` đến `nums[i]` (và `prefix[-1] = 0`).

Tổng subarray `nums[j+1..i]` bằng:

```
prefix[i] - prefix[j]
```

Ta cần `prefix[i] - prefix[j] = target`, tức là:

```
prefix[j] = prefix[i] - target
```

Vậy khi duyệt đến vị trí `i`, ta chỉ cần tra xem giá trị `prefix[i] - target` đã xuất hiện trước đó ở chỉ số `j` nào. Nếu có, subarray `nums[j+1..i]` có tổng đúng bằng `target`, độ dài `i - j`.

### Các bước
1. Tạo `unordered_map` lưu: prefix sum chỉ số xuất hiện đầu tiên. Khởi tạo `map[0] = -1` để xử lý subarray bắt đầu từ phần tử đầu tiên.
2. Duyệt `i` từ `0` đến `n-1`:
   - Cộng dồn `prefix += nums[i]`.
   - Nếu `prefix - target` có trong map tại chỉ số `j` → cập nhật đáp án `max(ans, i - j)`.
   - Nếu `prefix` chưa có trong map → lưu `map[prefix] = i`.
3. Trả về đáp án.

## Test case

**Input**
```
nums   = {5, 6, -5, 5, 3, 5, 3, -2, 0}
target = 8
```

**Chạy tay**

| i | nums[i] | prefix | prefix - target | Tìm thấy ở j | Độ dài | Ghi chú |
|---|---------|--------|-----------------|--------------|--------|---------|
| 0 | 5  | 5  | -3 | – | – | lưu 5→0 |
| 1 | 6  | 11 | 3  | – | – | lưu 11→1 |
| 2 | -5 | 6  | -2 | – | – | lưu 6→2 |
| 3 | 5  | 11 | 3  | – | – | 11 đã có, không ghi đè |
| 4 | 3  | 14 | 6  | 2 | 2 | `{5, 3}`; lưu 14→4 |
| 5 | 5  | 19 | 11 | 1 | **4** | `{-5, 5, 3, 5}`; lưu 19→5 |
| 6 | 3  | 22 | 14 | 4 | 2 | `{3, 5}`; lưu 22→6 |
| 7 | -2 | 20 | 12 | – | – | lưu 20→7 |
| 8 | 0  | 20 | 12 | – | – | không ghi đè |

**Output**
```
Subarray dai nhat: { -5, 5, 3, 5 }
Do dai: 4
```
