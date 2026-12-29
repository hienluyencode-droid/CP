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

const int mxn = 2e5 + 1;

int n, g;
int a[mxn];
int st[21][2 * mxn];
int lg[2 * mxn];

void build() {

    int m = n * 2;

    for(int i = 2; i < m; i++) {
        lg[i] = lg[i / 2] + 1;
    }

    for(int i = 0; i < m; i++) {
        st[0][i] = a[i % n];
    }

    for(int k = 1; k < 21; k++) {
        for(int i = 0; i + (1 << k) <= m; i++) {
            st[k][i] = gcd(st[k - 1][i], st[k - 1][i + (1 << (k - 1))]);
        }
    }
}

int get(int l, int r) {
    int k = lg[r - l + 1];

    return gcd(st[k][l], st[k][r - (1 << k) + 1]);
}

bool check(int k) {
    for(int i = 0; i < n; i++) {
        if(get(i, i + k) != g) return false;
    }

    return true;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    file("orz");

    int t; cin >> t;

    while(t--) {
        cin >> n;

        bool ok = 1;
        g = 0;
        for(int i = 0; i < n; i++) {
            cin >> a[i];
            g = gcd(g, a[i]);

            if(i > 0 && a[i] != a[i - 1]) ok = 0;
        }

        if(ok) {
            cout << "0\n";
            continue;
        }

        build();

        int l = 1, r = n - 1, ans = n - 1;
        while(l <= r) {
            int mid = (l + r) >> 1;

            if(check(mid)) {
                ans = mid;
                r = mid - 1;
            }
            else l = mid + 1;
        }

        cout << ans << endl;
    }
    
    return 0;
}

