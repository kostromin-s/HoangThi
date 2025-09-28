# Mô tả

Cho một dãy gồm `n` số nguyên:  
`a0, a1, ..., an-1`.

Ký hiệu `rmq(i, j)` là phần tử nhỏ nhất trong đoạn con:  
`ai, ai+1, ..., aj`.

Cho `m` cặp `(i1, j1), (i2, j2), ..., (im, jm)`.  
Yêu cầu tính tổng:
Q = rmq(i1, j1) + rmq(i2, j2) + ... + rmq(im, jm)

---

## Input

- **Dòng 1**: Số nguyên `n` ( `1 <= n <= 10^6` ).
- **Dòng 2**: Dãy số `a0, a1, ..., an-1` ( `1 <= ai <= 10^6` ).
- **Dòng 3**: Số nguyên `m` ( `1 <= m <= 10^6` ).
- **Dòng k+3 (k = 1..m)**: Hai số nguyên `ik, jk` ( `0 <= ik < jk < n` ).

---

## Output

- Ghi ra giá trị `Q`.

---

# Ví dụ

## Input

```
16
2 4 6 1 6 8 7 3 3 5 8 9 1 2 6 4
4
1 5
0 9
1 15
6 10
```

## Output

```
6
```
