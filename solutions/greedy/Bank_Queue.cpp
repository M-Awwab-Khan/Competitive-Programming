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
    int n, T; cin >> n >> T;
    vector<pair<int, int>> a(n); for (auto&[t, c]: a) cin >> c >> t;

    sort(a.begin(), a.end(), [](const pair<int, int> &a, const pair<int, int> &b) {
        if (a.first == b.first) return a.second > b.second;
        return a.first < b.first;
    });

    int ans = 0;
    multiset<int> pq;
    for (auto [t, c]: a) {
        pq.insert(c);

        if (pq.size() > min(T, t + 1)) pq.erase(pq.begin());
    }

    ans = accumulate(pq.begin(), pq.end(), 0LL);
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
