#include "bits/stdc++.h"
// make debug injects the colored helpers; normal/judge builds discard calls.
#ifndef CP_DEBUG
#define debug(...) ((void)0)
#define debugArr(...) ((void)0)
#endif
using namespace std;

using ll = long long;

void solve() {
    int l, n; cin >> l >> n;
    vector<int> a(n); for (auto &x: a) cin >> x;

    sort(a.begin(), a.end());

    int mx = max(abs(0 - a[0]), abs(l - a[0]));
    mx = max(mx, max(abs(0 - a[n-1]), abs(l - a[n-1])));


    int mn = -1e9;
    for (auto x: a) {
        mn = max(mn, min(abs(0 - x), abs(l - x)));
    }
    cout << mn << " " << mx << endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;
    // For multiple test cases: cin >> t;
    while (t--) solve();
    return 0;
}
