#include <bits/stdc++.h>
using namespace std;

const int maxN = 15;

int n, K, currentLoad = 0, c[2*maxN][2*maxN], cmin = 1e9;
int appear[2*maxN], currentDist = 0, X[2*maxN];
X[0] = 0; // X[0] = 0 means the bus is at the depot
int result = 1e9;

void input(){
    cin >> n >> K;
    for (int i = 0; i <= 2*n; i++) {
        for (int j = 0; j <= 2*n; j++) {
            cin >> c[i][j];
            if (i != j) cmin = min(cmin, c[i][j]);
        }
    }
}

bool check(int v, int k) { // Lieu có gán được X[k] = v hay không?
    if (appear[v]==1) return false;
    if (v>n) {
        if (appear[v-n]==1) return true;
        else return false;
    } else {
        if (currentLoad>= K) return false;
        else return true;
    }
}

void Try(int k) {
    for (int v =1; v<= 2*n; v++) {
        if (check(v,k)) {
            X[k] = v;
            appear[v] = 1;
            currentDist += c[X[k-1]][X[k]];
            if (v<=n) currentLoad++; else currentLoad--;
            if (k==2*n) {
                result = min(result, currentDist + c[X[k]][X[0]]);
            } else {
                if (currentDist + cmin*(2*n-k) < result) // Nhanh can
                    Try(k+1);
            }
            appear[v] = 0;  
            currentDist -= c[X[k-1]][X[k]];
            if (v<=n) currentLoad--; else currentLoad++;
        }
    }
}


int main() {
    input();
    Try(1);
    cout << result;
    return 0;
}