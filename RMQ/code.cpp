//C++
#include <bits/stdc++.h>
using namespace std;

#define MAX_N 1001

int req(vector<vector<int>>& BT, int i, int j) {
    if (i > j) return INT_MAX;
    int n = log2(j - i + 1);
    return min(BT[n][i], BT[n][j - (1 << n) + 1]);
}

int main() {
    int n, m, Q = 0;
    cin >> n;
    vector<int> arr(n);
    int logN = log2(n) + 1;
    vector<vector<int>> BT(logN, vector<int>(n));

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
        BT[0][i] = arr[i];
    }

    for (int i = 1; (1 << i) <= n; i++) {
        for (int j = 0; j + (1 << i) <= n; j++) {
            BT[i][j] = min(BT[i - 1][j], BT[i - 1][j + (1 << (i - 1))]);
        }
    }

    cin >> m;
    while (m--) {
        int i, j;
        cin >> i >> j;
        Q += req(BT, i, j);
    }

    cout << Q << endl;
    return 0;
}
