#include <bits/stdc++.h>
using namespace std;
long long n, ai, S=0, mineven=0, minodd=1e12+1, maxevenss;

int main() {
    cin >> n;
    for (int i=1; i<=n; i++) {
        cin >> ai;
        S+=ai;
        if (S%2==0) {
            mineven = min(S, mineven); 
            maxevenss = max(maxevenss, S-mineven);
        } else {
            minodd = min(S, minodd);
            maxevenss = max(maxevenss, S-minodd);
        }
    }
    cout << maxevenss;
    return 0;
}