#include "bits/stdc++.h"
// make debug injects the colored helpers; normal/judge builds discard calls.
#ifndef CP_DEBUG
#define debug(...) ((void)0)
#define debugArr(...) ((void)0)
#endif
using namespace std;

using ll = long long;
#define int ll
struct p {
    int x, y, h;
};

void solve() {
    int n; cin >> n;
    vector<p> a(n); for (auto &b: a) cin >> b.x >> b.y >> b.h;

    for (int i = 0; i <= 100; ++i) {
        for (int j = 0; j <= 100; ++j) {
            int h = -1;
            for (const p& pp : a) {
                if (pp.h > 0) {
                    h = pp.h + abs(pp.x - i) + abs(pp.y - j);
                    break;
                }
            }
            if (h == -1) continue;

            bool flag = true;
            for (const p& pp : a) {
                int expected = max(0LL, h - abs(pp.x - i) - abs(pp.y - j));
                if (expected != pp.h) {
                    flag = false;
                    break;
                }
            }
            if (flag) {
                cout << i << " " << j << " " << h << endl;
                return;
            }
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
