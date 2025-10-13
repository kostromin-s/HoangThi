//C++
#include <iostream>
using namespace std;

int main()
{
    int n, m;
    cin >> n >> m;
    int A[n][m];
    int M[n][m];
    int max = 0;
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            cin >> A[i][j];
            if(i){
                if(!A[i][j]) M[i][j] = 0;
                else M[i][j] = M[i-1][j] + 1;
            } else {
                M[i][j] = A[i][j];
            }
        }
        
        for(int j = 0; j < m; j++){
            int end = 0;
            int start = 0;
            if(M[i][j] == 0) continue;
            while(M[i][j] <= M[i][j+end] && j + end < m) end++;
            while(M[i][j] <= M[i][j - start] && j - start >= 0) start++;
            int sque = M[i][j] * (start + end - 1);
            if(max < sque) max = sque;
        }
    }
    
    cout << max << endl;
    
    return 0;
}
