#include<bits/stdc++.h>
using namespace std;

#define maxN 5001
#define int long long
int m, n, C[maxN], D[maxN], a, b;
vector<int> A[maxN];
int dis[maxN][maxN], disfrom1[maxN];
bool visited[maxN];

void input(){
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>C[i]>>D[i];
    }
    for(int i=1;i<=m;i++){
        cin>>a>>b;
        A[a].push_back(b);
        A[b].push_back(a);
    }
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            dis[i][j]=INT_MAX;
        }
    }
}
void buildGraph(int start){
    queue<pair<int,int>> qe;
    qe.push(make_pair(start, 0));
    dis[start][start]=0;
    while(!qe.empty()){
        auto u = qe.front(); qe.pop();
        if(u.second<D[start]){
            for(auto v : A[u.first]){
                if(dis[start][v]>C[start]){
                    dis[start][v]= min(C[start], dis[start][v]);
                    qe.push(make_pair(v,u.second+1));
                }
            }
        }
    }
}
void Dijkstra(){
    // Find shortest path from 1 to n
    // dis[maxN][maxN] dis[i][j] -> khoang cach i j
    for (int i = 1; i <= n; i++)
        disfrom1[i] = INT_MAX;
    
    priority_queue<pair<int, int> > q; // khoach cach, nut
    q.push({0, 1});
    while(!q.empty()){
        pair<int, int> current = q.top();
        q.pop();
        int dist = -current.first;
        int node = current.second;
        if (visited[node])
            continue;
        visited[node] = true;
        disfrom1[node] = dist;
        for (int u = 1; u <= n; u++){
            if (dis[node][u] != INT_MAX && !visited[u] && node != u){
                if (disfrom1[u] > disfrom1[node] + dis[node][u]){
                    // cout << "u: " << u << '\n';
                    // cout << "node: " << node << '\n';
                    // cout << "disfrom1[u]: " << disfrom1[u] << '\n';
                    // cout << "dis[node][u]: " << dis[node][u] << '\n';
                    // cout << "disfrom1[node]: " << disfrom1[node] << '\n';
                    // cout << "###########\n";
                    disfrom1[u] = disfrom1[node] + dis[node][u];
                    // cout << "Update disfrom1[u]: " << disfrom1[u] << '\n';
                    // cout << "##########\n";
                    q.push(make_pair(-disfrom1[u], u));
                }
            }
        }
    }
    cout << disfrom1[n] << '\n';
}
signed main(){
    input();
    for(int i=1;i<=n;i++){
        buildGraph(i);
    }
    // for (int i = 1; i <= n; i++){
    //     for (int j = 1; j <= n; j++)
    //         cout << dis[i][j] << " ";
    //     cout << '\n';
    // }
    Dijkstra();
    return 0;
}
