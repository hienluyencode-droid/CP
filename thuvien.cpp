// Nguyen Vinh Hien
// LOVE M.NG SO MUCHHHHHHHHHHHHHHHHHHHHHHHHHHHH
#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void file(string s) {
    if (fopen((s + ".inp").c_str(), "r")) {
        freopen((s + ".inp").c_str(), "r", stdin);
        freopen((s + ".out").c_str(), "w", stdout);
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    file("baitap");

    int n;
    cin >> n;

    vector<ll> a(n + 1);
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }

    ll pr = 0;
    ll mn = 0, ans = LLONG_MIN;

    int mnPos = 0;
    int l = 1, r = 1;

    for (int i = 1; i <= n; i++) {
        pr += a[i];

        if (pr - mn > ans) {
            ans = pr - mn;
            l = mnPos + 1;
            r = i;
        }

        if (pr < mn) {
            mn = pr;
            mnPos = i;
        }
    }

    cout << "Tong lon nhat: " << ans << '\n';
    cout << "Doan: " << l << " " << r << '\n';

    cout << "Cac phan tu: ";
    for (int i = l; i <= r; i++) {
        cout << a[i] << " ";
    }

    return 0;
}