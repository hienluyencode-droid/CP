// Nguyen Vinh Hien
// LOVE M.NG SO MUCHHHHHHHHHHHHHHHHHHHHHHHHHHHHHHHHH
#include <bits/stdc++.h>
#define endl "\n"
using namespace std;
using ll = long long;
using ull = unsigned long long;
void file(string s) {
    if (fopen((s + ".inp").c_str(), "r")) {
        freopen((s + ".inp").c_str(), "r", stdin);
        freopen((s + ".out").c_str(), "w", stdout);
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    file("orz");

    int n; cin >> n;

    int a[n];
    for(int i = 0; i < n; i++) cin >> a[i];

    int val[n][n] = {};

    for(int i = 0; i < n; i++) {
        val[i][i] = a[i];
    }

    for(int len = 2; len <= n; len++) {
        for(int l = 0; l + len - 1 < n; l++) {
            int r = l + len - 1;
            for(int k = l; k < r; k++) {
                if(val[l][k] && val[l][k] == val[k + 1][r]) {
                    val[l][r] = val[l][k] + 1;
                    break;
                }
            }
        }
    }

    vector<int> dp(n, INT_MAX);

    for(int i = 0; i < n; i++) {
        for(int j = -1; j < i; j++) {
            if(val[j + 1][i]) dp[i] = min(dp[i], dp[j] + 1);
        }
    }

    cout << dp[n];


    return 0;
}

