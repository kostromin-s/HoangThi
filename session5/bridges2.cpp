#include <bits/stdc++.h>
using namespace std;

const int N = 1e5 + 2;

int timeDfs = 0, bridge = 0, cntJoint = 0;
vector<vector<int>> adj(N);  // Danh sách kề của đồ thị
vector<int> low(N);          // low[u] là số hiệu nhỏ nhất của các đỉnh có thể đến được từ u bằng cả cây DFS và một số cạnh ngoài cây DFS
vector<int> num(N);          // num[u] là số hiệu của đỉnh u trong quá trình duyệt DFS
vector<bool> joint(N);       // joint[u] là true nếu u là điểm phân cực

void dfs(int u, int pre) {
    int child = 0;  // Số lượng con trực tiếp của đỉnh u trong cây DFS
    num[u] = low[u] = ++timeDfs;
    for (auto v : adj[u]) {
        if (v == pre) continue;
        if (!num[v]) {  // Nếu đỉnh v chưa được duyệt, thực hiện DFS trên nó
            dfs(v, u);
            low[u] = min(low[u], low[v]);
            if (low[v] == num[v]) bridge++;  // Cập nhật số cầu
            child++;
            if (u == pre) {  // Nếu u là đỉnh gốc của cây DFS
                if (child > 1) joint[u] = true;  // Nếu có nhiều hơn một con, u là điểm phân cực
            } else {
                if (low[v] >= num[u]) joint[u] = true;  // Nếu không, xét điều kiện để u là điểm phân cực
            }
        } else {
            low[u] = min(low[u], num[v]);  // Nếu v đã được duyệt, cập nhật low[u]
        }
    }
}

int main() {

    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int n, m;
    cin >> n >> m;
    int x, y;
    for (int i = 1; i <= m; i++) {
        cin >> x >> y;
        adj[x].push_back(y);
        adj[y].push_back(x);
    }

    for (int i = 1; i <= n; i++) {
        if (!num[i])
            dfs(i, i);
    }

    for (int i = 1; i <= n; i++) {
        cntJoint += joint[i];  // Đếm số điểm phân cực
    }

    cout << cntJoint << " " << bridge;  // In kết quả

    return 0;
}
