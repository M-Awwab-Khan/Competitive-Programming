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
    int n, b;
    while(cin >> n >> b) {
        if (n == -1) break;

    multiset<tuple<double, int, int>> st;

    int x;
    for (int i = 0; i < n; ++i) {
        cin >> x;
        st.insert(tuple<double, int, int>{x/1.0, x, 1});
    }

    b -= n;
    while (b--) {
        auto it = prev(st.end());
        auto [r, num, den] = *it;
        st.erase(it);

        st.insert(tuple<double, int, int>{num/(den+1.0), num, den + 1});
    }

    auto [r, num, den] = *prev(st.end());
    cout << (int)ceil(r) << endl;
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
