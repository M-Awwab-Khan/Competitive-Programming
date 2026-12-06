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
    int n; cin >> n;

    vector<int> a(n + 1);
    for (int i = 1; i <= n; ++i) cin >> a[i];

    vector<int> pref(n + 1);
    for (int i = 1; i <= n; ++i) {
        pref[i] = pref[i-1] + a[i];
    }

    int ans = 1e9;

    // j is the middle cut.
    for (int j = 2; j <= n-2; ++j) {

        // Find i: first cut, 1 <= i < j.
        int target1 = pref[j] / 2;

        int idx1 = lower_bound(
            pref.begin() + 1,
            pref.begin() + j,
            target1
        ) - pref.begin();

        // Find k: third cut, j < k < n.
        int target2 = pref[j] +
                      (pref[n] - pref[j]) / 2;

        int idx2 = lower_bound(
            pref.begin() + j + 1,
            pref.end() - 1,
            target2
        ) - pref.begin();

        // Check both candidates around each target.
        for (int i : {idx1 - 1, idx1}) {
            if (i < 1 || i >= j) continue;

            int S1 = pref[i];
            int S2 = pref[j] - pref[i];

            for (int k : {idx2 - 1, idx2}) {
                if (k <= j || k >= n) continue;

                int S3 = pref[k] - pref[j];
                int S4 = pref[n] - pref[k];

                int mx = max({S1, S2, S3, S4});
                int mn = min({S1, S2, S3, S4});

                ans = min(ans, mx - mn);
            }
        }
    }

    cout << ans << '\n';
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    // For multiple test cases: cin >> t;
    while (t--) solve();
    return 0;
}
