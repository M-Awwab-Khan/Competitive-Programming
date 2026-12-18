#include "bits/stdc++.h"
// make debug injects the colored helpers; normal/judge builds discard calls.
#ifndef CP_DEBUG
#define debug(...) ((void)0)
#define debugArr(...) ((void)0)
#endif
using namespace std;

using ll = long long;

void solve() {
    int n, m; cin >> n >> m;
    vector<int> t(n); for (auto &x: t) cin >> x;
    vector<int> i(m); for (auto &x: i) cin >> x;

    sort(begin(t), end(t));
    sort(begin(i), end(i));

    int tt = 0;
    int ii = 0;
    int ans = 0;
    while (tt < n && ii < m){
        while (ii < m && i[ii] < t[tt]) ++ii;
        if (ii < m && i[ii] >= t[tt]) {
            ++tt;
            ++ii;
            ++ans;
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
