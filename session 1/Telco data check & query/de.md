```markdown
# Mô tả

Viết một chương trình C để xử lý một số truy vấn trên dữ liệu viễn thông (đọc từ **stdin**) với định dạng như sau:

Khối dữ liệu thứ nhất bao gồm nhiều dòng (kết thúc bởi một dòng chỉ chứa ký tự `#`).  
Mỗi dòng (số dòng có thể lên tới 100000) có dạng:
```

call <from_number> <to_number> <date> <from_time> <end_time>

```

Trong đó, đó là một cuộc gọi từ số điện thoại `<from_number>` đến số điện thoại `<to_number>` vào ngày `<date>`, bắt đầu tại thời điểm `<from_time>` và kết thúc tại thời điểm `<end_time>`.

- `<from_number>` và `<to_number>` là chuỗi gồm **10 ký tự**.
  Một số điện thoại hợp lệ nếu chỉ chứa các chữ số từ `0` đến `9`. Nếu có ký tự khác, số điện thoại đó không hợp lệ.

- `<date>` có định dạng `YYYY-MM-DD` (ví dụ: `2022-10-21`).

- `<from_time>` và `<end_time>` có định dạng `hh:mm:ss` (ví dụ: `10:07:23`).

---

Khối dữ liệu thứ hai bao gồm các truy vấn (kết thúc bởi một dòng chỉ chứa ký tự `#`).
Mỗi truy vấn nằm trên một dòng (số dòng có thể lên tới 100000) và thuộc một trong các loại sau:

- `?check_phone_number`
  → In ra `1` nếu **không có** số điện thoại nào sai định dạng.

- `?number_calls_from <phone_number>`
  → In ra số lần `<phone_number>` thực hiện cuộc gọi.

- `?number_total_calls`
  → In ra tổng số cuộc gọi trong toàn bộ dữ liệu.

- `?count_time_calls_from <phone_number>`
  → In ra tổng thời gian gọi (tính bằng giây) của tất cả các cuộc gọi **từ** `<phone_number>`.

---
```

## Ví dụ

### Input

```
call 0912345678 0132465789 2022-07-12 10:30:23 10:32:00
call 0912345678 0945324545 2022-07-13 11:30:10 11:35:11
call 0132465789 0945324545 2022-07-13 11:30:23 11:32:23
call 0945324545 0912345678 2022-07-13 07:30:23 07:48:30

#

?check_phone_number
?number_calls_from 0912345678
?number_total_calls
?count_time_calls_from 0912345678
?count_time_calls_from 0132465789

#
```

### Output

```

1
2
4
398
120

```
