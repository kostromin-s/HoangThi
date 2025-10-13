#include <bits/stdc++.h>
using namespace std;

typedef pair<int, int> ii;
vector<ii> ab;
int n, nbSegment = 0;

void input() {
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin >> n;
    ab.resize(n);
    for (int i = 0; i < n; i++) {
        cin >> ab[i].first >> ab[i].second;
    }
}

int main() {
    input();
    int last = -1;
    sort(ab.begin(), ab.end(), [](ii a, ii b) {
        return a.second < b.second;
    });

    for (int i=0; i<n; i++) {
        if (ab[i].first > last) {
            last = ab[i].second;
            nbSegment++;
            // cout << ab[i].first << " " << ab[i].second << endl;
        }
    }
    cout << nbSegment << endl;
    return 0;
}
