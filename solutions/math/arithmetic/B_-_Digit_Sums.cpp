#include "bits/stdc++.h"
// make debug injects the colored helpers; normal/judge builds discard calls.
#ifndef cp_debug
#define debug(...) ((void)0)
#define debugarr(...) ((void)0)
#endif
using namespace std;

using ll = long long;

void solve() {
    int n; cin >> n;
    string s = to_string(n);

    int sum = 0;
    for (auto c: s) {
        sum += (c - '0');
    }
    debug(sum);

    cout << ((n%sum == 0) ? "Yes": "No") << endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    // for multiple test cases: cin >> t;
    while (t--) solve();
    return 0;
}
