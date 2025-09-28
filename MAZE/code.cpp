//C++ 
#include <bits/stdc++.h>
using namespace std;

int n,m,r,c;
int maze[1001][1001];

int dx[]={0,0,-1,1};
int dy[]={1,-1,0,0};
queue<pair<int,int>> hangdoi;


int solve(){
    hangdoi.push({r-1,c-1});
    int d[n][m];
    d[r-1][c-1]=1;
    maze[r-1][c-1]=1;
    while(!hangdoi.empty()){
        auto u=hangdoi.front();
        hangdoi.pop();

        for(int i=0;i<=3;i++){
            int x=dx[i]+u.first;
            int y=dy[i]+u.second;

            if(maze[x][y]!=1){
                d[x][y]=d[u.first][u.second]+1;
                hangdoi.push({x,y});
                maze[x][y]=1;

                if(x==0||y==0||x==n-1||y==m-1){
                    return d[u.first][u.second]+1;
                }
            }
        }
    }
    return -1;
}


int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cin>> n>>m>>r>>c;
    maze[n][m];
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>maze[i][j];
        }
    }
    cout << solve();
    return 0;
}
