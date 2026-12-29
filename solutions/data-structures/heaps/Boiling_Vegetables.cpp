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
    double T, n; cin >> T >> n;
    vector<int> a(n); for (auto &x: a) cin >> x;

    priority_queue<pair<double, int>> pq;

    double cm = 1e9;
    vector<int> p(n + 1);
    for (int i = 0; i < n; ++i) {
        pq.push({a[i], i});
        cm = min(cm, 1.0*a[i]);
        p[i] = 1;
    }

    int cuts = 0;
    while (cm / pq.top().first <= T) {
        auto [x, i] = pq.top(); pq.pop();

        p[i]++;
        cuts++;
        cm = min(cm, 1.0*a[i]/p[i]);
        pq.push({1.0*a[i]/p[i], i});
    }
    cout << cuts << endl;
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    // For multiple test cases: cin >> t;
    while (t--) solve();
    return 0;
}
