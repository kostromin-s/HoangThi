#include <bits/stdc++.h>
using namespace std;
#define N 5001
int n, m;
int c[N], d[N];     // c[i] là chi phí đi từ i đến các đỉnh khác
                    // d[i] là số đỉnh có thể đi từ i
vector<int> X[N];   // danh sách kề của đồ thị ban đầu
int dist[N][N];     // ma trận trọng số của đồ thị tính khoảng cách và duyệt Dijkstra
int dist2[N];       // khoảng cách từ 1 đến các đỉnh khác
typedef pair<int, int> ii;
// đọc đầu vào
// n là số đỉnh, m là số cạnh
// c[i] là chi phí đi từ i đến các đỉnh khác    
// d[i] là số đỉnh có thể đi từ i
// X[i] là danh sách các đỉnh kề với i
void input() {
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        scanf("%d%d", &c[i], &d[i]);
    }
    for (int i = 1; i <= m; i++) {
        int u, v;
        scanf("%d%d", &u, &v);
        X[u].push_back(v);
        X[v].push_back(u);
    }
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            dist[i][j] = INT_MAX;
        }
    }
}

// build đồ thị trọng số
// tính dist[i][j] là khoảng cách từ i đến j
void buildGraphByBFS(int start) {
    queue<ii> Q; // first là đỉnh, second là khoảng cách đến start
    Q.push(make_pair(start, 0));
    dist[start][start] = 0;
    while (!Q.empty()) {
        ii u = Q.front(); Q.pop();
        if (u.second < d[start])
            for (int v : X[u.first]) {
                if (dist[start][v] > c[start]) {
                    dist[start][v] = c[start];
                    Q.push(make_pair(v, u.second + 1));
                }
            }
    }
}

// tìm đường đi từ start đến đỉnh n trên đồ thị trọng số
int dijkstra() {
    bool visited[N]; // ĐÁNH DẤU các đỉnh đã được duyệt
    dist2[1] = 0; visited[1] = false;
    for (int i = 2; i <= n; i++) {
        dist2[i] = INT_MAX;
        visited[i] = false;
    }
    while(1) { // đi tìm đỉnh u là đỉnh gần 1 nhất trong những đỉnh chauw tham
        int u = -1, min_dist = INT_MAX;
        for (int i = 1; i <= n; i++) {
            if (!visited[i] && dist2[i] < min_dist) {
                min_dist = dist2[i];
                u = i;
            }
        }
        // cout << u << " " << min_dist << endl;
        // if (u == -1) break; // nếu không còn đỉnh nào chưa duyệt thì dừng lại
        visited[u] = true;
        for (int i = 1; i <= n; i++) {
            if (!visited[i] && dist[u][i] != INT_MAX) {
                if (dist2[i] > dist2[u] + dist[u][i])
                    dist2[i] = dist2[u] + dist[u][i];
            }
        }
        if (u == n) break; // nếu đã đến đỉnh n thì dừng lại
    }
    return dist2[n];
}


int main() {
    input();
    for (int i = 1; i <= n; i++) {
        buildGraphByBFS(i);
    }
    cout << dijkstra();
    return 0;
}


