#include <bits/stdc++.h>
using namespace std;    

const int maxN = 35, maxM = 35;
int n, m, prefer[maxN][maxM], conflict[maxN][maxN];
int X[maxN]; // X[i] = j means teacher j is assigned to class i 
int nbTeach[maxM]; // nbTeach[i] = number of classes assigned to teacher i
int maxLoad = 1000000; // maxLoad = maximum number of classes assigned to a teacher

bool check (int v, int k) {
    if (prefer[k][v] == 0) return false; // teacher v cannot teach class k
    for (int i = 1; i <= k - 1; i++) { // check previous classes
        if (conflict[k][i] == 1 && X[i] == v) return false; // class k and i cannot be taught by the same teacher
    }
    return true;
}

void Try(int k) { // thu Xk -> tim giao vien day mon k
    for (int v = 1; v <= m; v++) { // v = giao vien
        if (check(v,k)) { // kiem tra giao vien v co the day mon k
            X[k] = v; // chon giao vien v cho mon k
            nbTeach[v]++; // tang so mon giao vien v da day
            int load = 0;
            if (k == n) {
                for (int i=1; i<=m; i++) {
                    load = max(load, nbTeach[i]); // tim giao vien co so mon lon nhat
                }
                maxLoad = min(maxLoad, load); // cap nhat maxLoad
            } else {
                if (nbTeach[v]<maxLoad) // Nhanh can
                    Try(k + 1); // thu gia tri cho mon tiep theo
            }
            nbTeach[v]--; // quay lai, giam so mon giao vien v da day
        }
    }


}


int main(int argc, char const *argv[])
{
    cin >> m >> n;
    for (int j = 1; j <= m; j++) {
        int numPrefer;
        cin >> numPrefer;
        for (int i = 1; i <= numPrefer; i++) {
            int preferClass;
            cin >> preferClass;
            prefer[preferClass][j] = 1;
        }
    }
    int numConflict;
    cin >> numConflict; 
    for (int i = 1; i <= numConflict; i++) {
        int class1, class2;
        cin >> class1 >> class2;
        conflict[class1][class2] = 1;
        conflict[class2][class1] = 1;
    }

    Try (1);
    cout << maxLoad;
    return 0;
}

