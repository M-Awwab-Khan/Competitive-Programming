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
    int n, m; cin >> n >> m;

    vector<int> div;
    for (int i = 1; i *i <= m; ++i) {
        if (m % i == 0) {
            div.push_back(i);
            if (m/i != i) div.push_back(m/i);
        }
    }

    sort(rbegin(div), rend(div));

    for (auto g: div) {
        if (m /g >= n) {
            cout << g << endl; return;
        }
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
