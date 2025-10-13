#include <bits/stdc++.h>
using namespace std;

#define N 100001
int n, C, T, x[N];

void input() {
    cin >> n >> C;
    for (int i = 1; i <= n; i++) {
        cin >> x[i];
    }
}

bool check(int d) {
    // Kiem tra xem co the lay tap con C voi khoang cach d
    int nb = 1;
    int last = x[1];
    for (int i = 2; i <= n; i++) {
        if (x[i] - last >= d) {
            last = x[i];
            nb++;
            if (nb == C)
                break;
        }
    }
    return nb>=C;
}

int findD() { // Tim kiem nhi phan cho khoang cach lon nhat
    int l = 1, r = (x[n] - x[1]) / (C - 1);
    while (l < r) {
        int mid = (l + r + 1) / 2;
        if (check(mid)) {
            l = mid;
        } else {
            r = mid - 1;
        }
    }
    return l;
}

int main(){ 
    cin >> T;
    for (int i=1; i <= T; i++) {
        input();
        sort(x+1, x+n+1);
        //Cach 1 for (int d = (x[n]-x[1])/(C-1); d>=1; d--) {
        //     if (check(d)) {
        //         cout << d << endl;
        //         break;
        //     }
        // }
        //Cach 2 for (int d=1; d<=(x[n]-x[1])/(C-1); d++) {
        //     if (!check(d)) {
        //         cout << d-1 << endl;
        //         break;
        //     }
        // }
        // Cach 3
        cout << findD() << endl;
    }
    return 0;
}
