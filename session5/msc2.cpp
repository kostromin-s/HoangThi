#include <bits/stdc++.h>
using namespace std;

#define N 10001
int n, m, in_deg[N];
vector<int> Adj[N];
int t[N], firstTime[N], finishTime[N];
int min_finishTime = 0; 

void input() {
    scanf("%d%d", &n, &m);
    for (int i = 1; i <= n; i++) {
        scanf("%d", &t[i]);
        firstTime[i] = 0;
    }
    for (int i = 1; i <= m; i++) {
        int u, v;
        scanf("%d%d", &u, &v);
        Adj[u].push_back(v);
        in_deg[v]++;
    }
}

int main() {
    input();
    for (int i = 1; i <= n; i++) {
        if (in_deg[i] == 0) { // BFS từ i
            firstTime[i] = 0;
            queue<int> q;
            q.push(i);
            while (!q.empty()) {
                int u = q.front();
                q.pop();
                for (int v : Adj[u]) {
                    if (firstTime[v] < firstTime[u] + t[u]) {
                        firstTime[v] = firstTime[u] + t[u];
                        finishTime[v] = firstTime[v] + t[v];
                        q.push(v);
                    }
                }
            }
        }
    }
    for (int i = 1; i <= n; i++) {
        min_finishTime = max(min_finishTime, finishTime[i]);
    }
    cout << min_finishTime << endl;
    return 0;
}