#include "bits/stdc++.h"
// make debug injects the colored helpers; normal/judge builds discard calls.
#ifndef CP_DEBUG
#define debug(...) ((void)0)
#define debugArr(...) ((void)0)
#endif
using namespace std;

using ll = long long;

void solve() {
    int r, c; cin >> r >> c;
    vector<vector<int>> a(r, vector<int>(c));
    for (int i = 0; i < r; ++i) for (int j = 0; j < c; ++j) cin >> a[i][j];
    vector<vector<int>> ans;

    for (int i = 0; i < r; ++i) {
        for (int j = 0; j < c; ++j) {
            if (a[i][j] % 2 == 0) continue;

            if (j + 1 < c) {
                --a[i][j];
                ++a[i][j + 1];
                ans.push_back({i, j, i, j + 1});
            } else if (i + 1 < r) {
                --a[i][j];
                ++a[i + 1][j];
                ans.push_back({i, j, i + 1, j});
            }
        }
    }
    debug(a);

    cout << ans.size() << endl;
    for (auto v: ans) {
        cout << v[0]+1 <<  " " << v[1]+1 << " " << v[2]+1 << " " << v[3]+1 << endl;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    // For multiple test cases: cin >> t;
    while (t--) solve();
    return 0;
}
