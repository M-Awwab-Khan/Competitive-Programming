#include "bits/stdc++.h"
// make debug injects the colored helpers; normal/judge builds discard calls.
#ifndef CP_DEBUG
#define debug(...) ((void)0)
#define debugArr(...) ((void)0)
#endif
using namespace std;

using ll = long long;

void solve() {
    int n; cin >> n;
    vector<pair<int, int>> a(n); for (auto &[x, y]: a) cin >> x >> y;
    vector<pair<int, int>> b(n); for (auto &[x, y]: b) cin >> x >> y;


    sort(begin(a), end(a));
    sort(begin(b), end(b));

    multiset<int> st;

    int i = 0, ans = 0;

    for (auto [x, y]: b) {

        while (i < n && a[i].first < x){
            st.insert(a[i].second);
            ++i;
        }

        auto it = st.lower_bound(y);
        if (it != st.begin()) {
            --it;
            st.erase(it);
            ans++;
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
