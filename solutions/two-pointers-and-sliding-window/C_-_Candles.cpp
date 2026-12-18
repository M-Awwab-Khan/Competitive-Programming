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
    vector<int> a;

    int x;
    bool pushed = false;
    for (int i = 0; i < n; ++i) {
        cin >> x;
        if (!pushed && x > 0) {
            a.push_back(0);
            a.push_back(x);
            pushed = true;
            continue;
        }
        if (x == 0) pushed = true;
        a.push_back(x);
    }
    debug(a);
    if (!pushed) a.push_back(0);
    if ((int)a.size() != n) k++;

    n = a.size();
    int idx = lower_bound(begin(a), end(a), 0) - a.begin();


    int dist = LLONG_MAX;
    int i = max(0ll, idx - k +1);
    debug(idx);
    while (i < min(idx+1, n- k + 1)) {
        int fi = abs(a[i]);
        int j = min(n-1, i +k - 1);
        debug(i, j);
        int fj = abs(a[j]);
        dist = min(dist, 2*min(fi, fj) + max(fi, fj));
        i++;
    }
    cout << dist << endl;

}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    // For multiple test cases: cin >> t;
    while (t--) solve();
    return 0;
}
