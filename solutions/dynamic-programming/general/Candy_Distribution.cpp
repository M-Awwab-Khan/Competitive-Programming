#include "bits/stdc++.h"
// make debug injects the colored helpers; normal/judge builds discard calls.
#ifndef CP_DEBUG
#define debug(...) ((void)0)
#define debugArr(...) ((void)0)
#endif
using namespace std;

using ll = long long;

void solve() {
    int n, k; cin >> n >> k;
    vector<pair<int, int>> a(n); for (auto &[ai, bi]: a) cin >> ai >> bi;

    vector<vector<int>> dp(n + 1, vector<int>(k + 1));

    dp[0][0] = 1;
    for (int i = 1; i <= n; ++i) {
        vector<int> pref(k + 1);
        pref[0]= dp[i-1][0];
        for (int j = 1; j <= k; ++j) {
            pref[j] += pref[j-1] + dp[i-1][j];
        }
        for (int j = 0; j <= k; ++j) {
            if (j - a[i-1].second >= 0 && j - a[i-1].first >= 0) dp[i][j] += pref[j - a[i-1].first] - pref[j- a[i-1].second-1];
        }
    }

    cout << dp[n][k] << endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    // For multiple test cases: cin >> t;
    while (t--) solve();
    return 0;
}
