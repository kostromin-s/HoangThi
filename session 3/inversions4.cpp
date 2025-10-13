#include <bits/stdc++.h>
using namespace std;
#define N 1000001
const int Q = 1e9+7;

int n, a[N], temp[N], nbInversion = 0;

void input() {
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin >> n;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }
}

void countAndMergeSort(int left, int right) {
    if (left >= right) return;
    int mid = (left + right) / 2;
    countAndMergeSort(left, mid);   
    countAndMergeSort(mid + 1, right);

    int i = left, j = mid + 1, k = left;
    while (i <= mid && j <= right) {
        if (a[i] <= a[j]) {
            temp[k++] = a[i++];
        } else {
            temp[k++] = a[j++];
            nbInversion += (mid - i + 1); // a[i] > a[j]
            nbInversion %= Q; // to avoid overflow
        }
    }

    while (i <= mid) temp[k++] = a[i++];
    while (j <= right) temp[k++] = a[j++];
    for (int i = left; i <= right; i++) a[i] = temp[i];
}

int main() {
    input();
    countAndMergeSort(1, n);
    cout << nbInversion;
    return 0;
}