#include "bits/stdc++.h"
// make debug injects the colored helpers; normal/judge builds discard calls.
#ifndef CP_DEBUG
#define debug(...) ((void)0)
#define debugArr(...) ((void)0)
#endif
using namespace std;

using ll = long long;

void solve() {
    int n, k; cin >> n >> k;
    vector<pair<int, int>> a(n); for (auto &[l, r]: a) cin >> l >> r;

    sort(begin(a), end(a), [](const pair<int, int> &a, const pair<int, int> &b) {
        return a.second < b.second;
    });

    multiset<int> end;
    for (int room = 0; room < k; ++room) {
        end.insert(INT_MIN);
    }
    int ans = 0;
    for (auto [start, finish] : a) {
        auto it = end.lower_bound(start);
        if (it != end.begin()) {
            --it; // latest room end strictly before this interval starts
            end.erase(it);
            end.insert(finish);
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
