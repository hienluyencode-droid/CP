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

const int mxn = 1e6 + 1;

int n, q;
int a[mxn], bit[mxn];

void update(int pos, int val) {
    while(pos <= n) {
        bit[pos] += val;
        pos += pos & -pos;
    }
}

int find_kth(int k) {
    int pow = 1;

    while(pow << 1<= n) pow <<= 1;

    int idx = 0;
    while(pow > 0) {
        int nxt = idx + pow;

        if(nxt <= n && bit[nxt] < k) {
            k -= bit[nxt];

            idx = nxt;
        }

        pow >>= 1;
    }

    return idx + 1;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    file("orz");

    cin >> n >> q;
    for(int i = 0; i < n; i++) {
        cin >> a[i];
        update(a[i], 1);
    }

    int cnt = n;
    while(q--) {
        int k; cin >> k;

        if(k < 0) {
            int pos = find_kth(-k);
            update(pos, -1);
            cnt--;
        }
        else {
            update(k, 1);
            cnt++;
        }
    }

    cout << (cnt? find_kth(1) : 0);

    return 0;
}

