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
    string s; cin >> s;

    int ones = 0;
    for (auto c: s) ones += (c == '1');

    int ans = 1e7;
    int o = 0;
    for (int i = 0; i < ones; ++i) {
        o += s[i] == '1';
    }
    ans = min(ans, ones - o);

    for (int i = ones; i < n; ++i) {
        if (s[i-ones] == '1') o -= 1;
        if (s[i] == '1') o += 1;

        ans = min(ans, ones - o);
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
