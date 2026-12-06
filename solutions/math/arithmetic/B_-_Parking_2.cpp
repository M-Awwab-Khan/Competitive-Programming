#include "bits/stdc++.h"
// make debug injects the colored helpers; normal/judge builds discard calls.
#ifndef CP_DEBUG
#define debug(...) ((void)0)
#define debugArr(...) ((void)0)
#endif
using namespace std;

using ll = long long;

void solve() {
    int x, y, l, r, a, b;
    cin >> x >> y >> l >> r >> a >> b;

    int ll = max(l, a);
    int rr = min(r, b);

    int ans = 0;
    ans += max(0, rr - ll) * x;
    ans += ((b - a) - max(0, (rr - ll)))* y;
    cout << ans << endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    // For multiple test cases: cin >> t;
    while (t--) solve();
    return 0;
}
