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
    set<int> st;
    string s; cin >> s;

    for (int i = 0; i < n; ++i) {
        if (s[i] == 'o') st.insert(i);
    }
    debug(st);

    int ans = 0;
    while (!st.empty()) {
        // pick the smallest
        int start = *st.begin();
        ++ans;

        for (; start < n; start += k) {
            if (s[start] == 'o') {
                if (st.count(start)) st.erase(st.find(start));
            } else {
                break;
            }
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
