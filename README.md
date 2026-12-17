
# Mảng hai chiều MxN – Nhập, xuất và tính tổng các phần tử bằng vòng lặp For

## Thông tin bài tập
- **Trường:** UIT – Đại học Công nghệ Thông tin.
- **Học kỳ:** HK1.
- **Môn học:** Nhập môn lập trình.
- **Ngày thực hành:** 09/12/2026.
- **Ngôn ngữ:** C.

## Yêu cầu bài toán
- Nhập số dòng m và số cột n.
- Nhập giá trị các phần tử trong mảng hai chiều MxN.
- Xuất toàn bộ các phần tử dưới dạng ma trận.
- Tính tổng tất cả các phần tử trong mảng hai chiều.
- Xuất kết quả tổng ra màn hình.
- Sử dụng vòng lặp `for` để nhập, xuất và tính tổng.

## Kiến thức áp dụng
- Mảng hai chiều (Two-dimensional Array).
- Vòng lặp `for` lồng nhau (Nested Loop).
- Hàm nhập dữ liệu `scanf()`.
- Hàm xuất dữ liệu `printf()`.
- Truy cập phần tử thông qua chỉ số `a[i][j]`.
- Biến tích lũy `tong` (Accumulator).
- Phép cộng dồn (Accumulation).
- Định dạng xuất dữ liệu bằng `%5d`.

## Thuật toán
1. Khởi tạo biến `tong = 0`.
2. Nhập số dòng m và số cột n.
3. Sử dụng hai vòng lặp `for` lồng nhau để nhập mảng.
4. Sử dụng hai vòng lặp `for` lồng nhau để xuất mảng.
5. Duyệt qua tất cả các phần tử trong mảng.
6. Cộng dồn từng phần tử vào biến `tong`.
7. Xuất kết quả tổng ra màn hình.
8. Kết thúc chương trình.

## Độ phức tạp thuật toán
- Thời gian nhập mảng: O(m × n).
- Thời gian xuất mảng: O(m × n).
- Thời gian tính tổng: O(m × n).
- Tổng độ phức tạp thời gian: O(m × n).
- Độ phức tạp bộ nhớ phụ: O(1).

## Lưu ý và cải tiến

Cần khởi tạo biến `tong = 0` trước khi thực hiện
phép cộng dồn để đảm bảo kết quả chính xác.

```c
int tong = 0;

for (i = 0; i < m; i++)
{
    for (j = 0; j < n; j++)
    {
        tong = tong + a[i][j];
    }
}
```

Có thể viết ngắn gọn phép cộng dồn:

```c
tong += a[i][j];
```

Sử dụng `%5d` để căn chỉnh các phần tử trong ma trận
đều nhau và dễ quan sát hơn.

Do mảng được khai báo với kích thước `a[10][20]`,
cần đảm bảo:

- 1 <= m <= 10.
- 1 <= n <= 20.

Nên bổ sung kiểm tra kích thước mảng và dữ liệu đầu vào
để tránh truy cập vượt quá phạm vi bộ nhớ.

Có thể sử dụng kiểu dữ liệu `long long` cho biến `tong`
để hạn chế nguy cơ tràn số khi tính tổng các giá trị lớn.
