#include "bits/stdc++.h"
// make debug injects the colored helpers; normal/judge builds discard calls.
#ifndef CP_DEBUG
#define debug(...) ((void)0)
#define debugArr(...) ((void)0)
#endif
using namespace std;

using ll = long long;
#define int ll

void solve() {
    int l, d, n ;cin >> l >> d >> n;
    vector<int> a(n); for (auto &x: a) cin >> x;
    sort(a.begin(), a.end());

    if (n == 0) {
        cout << (l >= 12 ? (l - 12)/d + 1 : 0) << endl;
        return;
    }
    int ans = ((a[0] - 6) / d);
    for (int i = 0; i < n -1; ++i) {
        ans += (a[i + 1] - a[i]) / d - 1;
    }
    ans += (l - 6 - a[n-1]) / d;
    cout << ans << endl;
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    // For multiple test cases: cin >> t;
    while (t--) solve();
    return 0;
}
