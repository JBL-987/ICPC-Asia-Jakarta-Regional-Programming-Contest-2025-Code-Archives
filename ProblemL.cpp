#include <bits/stdc++.h>
using namespace std;

const long long MOD = 998244353;

vector<vector<long long> > multiply(const vector<vector<long long> >& a, const vector<vector<long long> >& b, int m) {
    vector<vector<long long> > res(m, vector<long long>(m, 0));
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < m; j++) {
            for (int k = 0; k < m; k++) {
                res[i][j] = (res[i][j] + a[i][k] * b[k][j]) % MOD;
            }
        }
    }
    return res;
}

vector<vector<long long> > matpow(vector<vector<long long> > base, int exp, int m) {
    vector<vector<long long> > res(m, vector<long long>(m, 0));
    for (int i = 0; i < m; i++) {
    	res[i][i] = 1;
	}
    
    while (exp > 0) {
        if (exp & 1) res = multiply(res, base, m);
        base = multiply(base, base, m);
        exp >>= 1;
    }
    return res;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    
    int n, k, m, len;
    cin >> n >> k >> m >> len;
    
    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    
    vector<vector<long long> > trans(m, vector<long long>(m, 0));
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            int nxt = (1LL * i * arr[j]) % m;
            trans[nxt][i]++;
        }
    }
    
    vector<vector<long long> > result = matpow(trans, len, m);
    
    cout << result[k][1] << endl;
    
    return 0;
}
