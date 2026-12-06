#include "bits/stdc++.h"
// make debug injects the colored helpers; normal/judge builds discard calls.
#ifndef CP_DEBUG
#define debug(...) ((void)0)
#define debugArr(...) ((void)0)
#endif
using namespace std;

using ll = long long;
#define double long double

void solve() {
    double a, b; cin >> a >> b;
    // a, b <= 100
    if (a >= b) {
        cout << 1 << endl;
        return;
    }
    if (b >= 2*a) {
        cout << -1 << endl;
        return;
    }

    double x = a/2;
    ll ans = 1;
    while (a < b) {
        a += x;
        debug(a);
        x /= 2;
        ++ans;
        if (a >= b) {
            cout << ans << endl;
            return;
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    // For multiple test cases: cin >> t;
    while (t--) solve();
    return 0;
}
