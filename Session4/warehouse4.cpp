#include <bits/stdc++.h>
using namespace std;
int N, T, D;
const int maxN = 1001, maxT = 101, maxD = 11;
int result, S[maxN][maxT], a[maxN], t[maxN];
// S[i][k] = lượng hàng lớn nhất lấy từ 1->i, lấy kho a[i] và tổng tgian <= k

void input() {
    cin >> N >> T >> D;
    for (int i=1; i<=N; i++)
        cin >> a[i];

    for (int i=1; i<=N; i++)
        cin >> t[i];
}

int main() {
    input();
    int ans = a[1]; S[1][t[1]] = a[1]; // trang thái cơ sở

    for(int i=1; i<=N; i++) { // quy hoạch động bottom-up
        for (int k=1; k<=T; k++) {
            if (k>=t[i]) { // nếu k<t[i] thì không thể lấy được
                for (int j=1; j<=D && i-j>=0; j++)
                    S[i][k] = max(S[i][k], S[i-j][k-t[i]]+a[i]);
                // cout << "S["<<i<<"]["<<k<<"]= " << S[i][k] << endl; //debugging
                ans = max(ans, S[i][k]);
            } else S[i][k] = 0;
        }
    }
    cout << ans;
    return 0;
}