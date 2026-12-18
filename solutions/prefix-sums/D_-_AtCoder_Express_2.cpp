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
    int n, m, q; cin >> n >> m >> q;
    vector<vector<int> > grid(n + 1, vector<int>(n + 1));

    int L, R;
    for (int i = 0; i < m ;++i) {
        cin >> L >> R;
        grid[L][R]++;
    }

    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= n; ++j) {
            grid[i][j] += grid[i-1][j] + grid[i][j-1] - grid[i-1][j-1];
        }
    }

    int l, r;
    while (q--) {
        cin >> l >> r;
        cout << grid[r][r] - grid[l-1][r] - grid[r][l-1] + grid[l-1][l-1];
        cout << endl;
    }

}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    // For multiple test cases: cin >> t;
    while (t--) solve();
    return 0;
}
