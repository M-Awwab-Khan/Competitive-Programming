#include "bits/stdc++.h"
// make debug injects the colored helpers; normal/judge builds discard calls.
#ifndef CP_DEBUG
#define debug(...) ((void)0)
#define debugArr(...) ((void)0)
#endif
using namespace std;

using ll = long long;

void deliver(vector<pair<int, int>> a, int k, ll &ans) {
    sort(a.begin(), a.end(), [](auto x, auto y) {
        return abs(x.first) > abs(y.first);
    });

    int curr = 0;

    for (auto [pos, x] : a) {
        while (x > 0) {
            if (curr == 0) {
                ans += 2LL * abs(pos);
                curr = k;
            }

            int take = min(curr, x);
            curr -= take;
            x -= take;
        }
    }
}

void solve() {
    int n, k; cin >> n >> k;

    vector<pair<int, int>> left, right;

    for (int i = 0; i < n; ++i) {
        int pos, x; cin >> pos >> x;

        if (pos < 0) left.push_back({pos, x});
        else right.push_back({pos, x});
    }

    ll ans = 0;

    deliver(left, k, ans);
    deliver(right, k, ans);

    cout << ans << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    // For multiple test cases: cin >> t;
    while (t--) solve();
    return 0;
}
