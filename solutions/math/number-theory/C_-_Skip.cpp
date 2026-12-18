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
    int n, x; cin >> n >> x;
    int y;
    vector<int> a; for (int i = 0; i < n; ++i) cin >> y, a.push_back(y);
    a.push_back(x);
    sort(a.begin(), a.end());

    int g = a[1] - a[0];
    for (int i = 0; i < a.size() -1; ++i) g = gcd(g, a[i+1] - a[i]);

    cout << g << endl;
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    // For multiple test cases: cin >> t;
    while (t--) solve();
    return 0;
}
