// Nguyen Vinh Hien
// LOVE M.NG SO MUCHHHHHHHHHHHHHHHHHHHHHHHHHHHHHHH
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
    file("vuondua");

    ll n, k, m; cin >> n >> k >> m;

    ll du = n % 5;

    cout << (1LL * k * (n - du)) + 1LL * du * (k + m);
    
    return 0;
}
