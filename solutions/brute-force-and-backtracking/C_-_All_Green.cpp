#include "bits/stdc++.h"
// make debug injects the colored helpers; normal/judge builds discard calls.
#ifndef CP_DEBUG
#define debug(...) ((void)0)
#define debugArr(...) ((void)0)
#endif
using namespace std;

using ll = long long;



void solve() {
    int d, g; cin >> d >> g;
    vector<pair<int, int>> a(d);
    for (auto &[p, c]: a) cin >> p >> c;

    int ans = 1e6;
    for (int mask = 0; mask < (1 << d); ++mask) {

        int score = 0;
        int cnt = 0;

        for (int j = 0; j < d; ++j) {
            if ((1 << j) & mask) {
                score += 100 * (j + 1) * a[j].first + a[j].second;
                cnt += a[j].first;
            }
        }

        if (score >= g) {
            ans = min(ans, cnt);
            continue;
        }

        for (int i = d - 1; i >= 0; --i) {
            if (mask & (1 << i)) continue;

            int points = 100 * (i + 1);
            int rem = g - score;

            int need = (rem + points - 1) / points;

            if (need <= a[i].first - 1) {
                cnt += need;
                ans = min(ans, cnt);
            }

            break;
        }
    }

    cout << ans << endl;
}


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    // For multiple test cases: cin >> t;
    while (t--) solve();
    return 0;
}
