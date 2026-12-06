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
    int n, k; cin >> n >> k;
    vector<char> vs(n + 1); for (int i = 1; i <= n; ++i) cin >> vs[i];
    vector<int> h(n + 1);

    vector<int> dp(n + 1);
    dp[1] = 1;
    h[1] = 1;

    const int MOD = 1000000007;

    for (int i = 2; i <= n; ++i) {
        if (vs[i] != '#') {
            int l = max(1LL, i - k);
            dp[i] = (h[i-1] - h[l-1] + MOD) % MOD;
        }

        h[i] = (h[i-1] + dp[i]) % MOD;
    }

    cout << dp[n] << endl;
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    // For multiple test cases: cin >> t;
    while (t--) solve();
    return 0;
}
