#include <bits/stdc++.h>
using namespace std;

const int maxN = 1000005;
int  n, M, result = 0, a[maxN], X[maxN], T =0;

void Try (int k) {
    for (int v = 1; v <= (M-n+k-T)/a[k]; v++) {
        X[k] = v;
        T+=a[k]*v;
        if (k == n) {
            if (T == M) result ++;
        } else {
            Try(k + 1);
        } 
        T -= a[k]*v;
    }
}

int main(int argc, char const *argv[]) {
    cin >> n >> M;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }

    Try (1);
    cout << result;
    return 0;
}
