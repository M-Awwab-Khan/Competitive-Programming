#include "bits/stdc++.h"
// make debug injects the colored helpers; normal/judge builds discard calls.
#ifndef CP_DEBUG
#define debug(...) ((void)0)
#define debugArr(...) ((void)0)
#endif
using namespace std;
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace __gnu_pbds;
template <typename T>
using ordered_set = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;

using ll = long long;
#define int ll

void solve() {
    int n, k; cin >> n >> k;
    vector<int> a(n); for (auto &x: a) cin >> x;

    vector<int> pref(n + 1);
    for (int i = 1; i <= n; ++i) {
        pref[i] += (pref[i-1] + a[i-1]);
    }


    auto good = [&](int X) {
        vector<int> b(n + 1);
        ordered_set<pair<ll, int>> os;
        for (int i = 1; i <= n; ++i) {
            b[i] = pref[i] - i*(X + 1);
        }

        int cnt = 0;
        for (int i = 0; i <= n; ++i) {
            cnt += os.size() - os.order_of_key({b[i], 1e9});
            os.insert({b[i], i});
        }
        return cnt >= k;

    };
    int l = *min_element(a.begin(), a.end());
    int r = *max_element(a.begin(), a.end());

    int ans = 0;
    while (l <= r) {
        int mid = l + (r - l) / 2;
        if (good(mid)) {
            ans = mid;
            r = mid -1 ;
        } else {
            l = mid + 1;
        }
    }
    cout << ans << endl;
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    // For multiple test cases: cin >> t;
    while (t--) solve();
    return 0;
}
