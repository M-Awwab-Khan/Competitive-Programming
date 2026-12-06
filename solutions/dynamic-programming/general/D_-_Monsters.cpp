#include "bits/stdc++.h"
// make debug injects the colored helpers; normal/judge builds discard calls.
#ifndef CP_DEBUG
#define debug(...) ((void)0)
#define debugArr(...) ((void)0)
#endif
using namespace std;

using ll = long long;
#define int ll
const int INF = 1e18;

void solve() {
    int n; cin >> n;
    vector<int> L(n + 1), P(n + 1); for (int i = 1; i <= n; ++i) cin >> L[i] >> P[i];


    vector<vector<int>> dp(n + 1, vector<int>(n + 1, INF));
    dp[0][0] = 0;
    // dp[i][k] = minimum stamina spent defeating the k monsters considering the first i monsters

    for (int i = 1; i < n; ++i) {
        for (int k = 0; k <= i; ++k) {
            if (dp[i-1][k] == INF) continue;


            // skipping the ith
            dp[i][k] = min(dp[i][k], dp[i-1][k]);

            // killing the ith
            if (k + 1 >= L[i]) dp[i][k + 1] = min(dp[i][k + 1], dp[i-1][k] + P[i]);
        }
    }

    int ans = INF;
    for (int k = n-1; k + 1 >= L[n]; --k) {
        if (dp[n-1][k] != INF) ans = min(ans, dp[n-1][k] + P[n]);
    }
    cout << (ans == INF ? -1 : ans) << endl;
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    // For multiple test cases: cin >> t;
    while (t--) solve();
    return 0;
}
