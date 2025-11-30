#include <bits/stdc++.h>
using namespace std;

#define N 1000002

int n, a[N], L1, L2, S[N];
//S[i]: tap con co tong max ket thuc tai i
// Khoi tao: S[i] = a[i]
// S[i] = max{a[i] + S[j]}, voi j trong j-L2 -> j-L1

void input() {
	ios_base::sync_with_stdio(false); cin.tie(NULL);
	cin >>n>>L1>>L2;
	for (int i = 1; i<=n; i++) {
		cin>>a[i];
		S[i] = a[i];
	}
}

int main() {
	input();
	for (int i = L1+1; i<=n; i++) {
		for (int j = i-L2; j <= i-L1; j++) 
			if (j>0)
				S[i] = max(S[i], S[j]+ a[i]);
	}

	int res = S[1];
	for (int i = 2; i<=n; i++) {
		res = max(res, S[i]);
	}

	cout<< res; 
	return 0;
}

//to do
