#include "bits/stdc++.h"
// make debug injects the colored helpers; normal/judge builds discard calls.
#ifndef CP_DEBUG
#define debug(...) ((void)0)
#define debugArr(...) ((void)0)
#endif
using namespace std;

using ll = long long;

void solve() {
    string s, t, u; cin >> s >> t >> u;

    if (string(1, s[0]) + t[0] == u || string(1, s[0]) + t[1] == u ||
        string(1, s[1]) + t[0] == u || string(1, s[1]) + t[1] == u) {
        cout << "Yes"<< endl;
    } else {
        cout << "No" << endl;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    // For multiple test cases: cin >> t;
    while (t--) solve();
    return 0;
}
