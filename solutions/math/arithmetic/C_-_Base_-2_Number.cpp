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
    if (n == 0) {
        cout << 0 << endl;return;
    }

    string s = "";
    while (n != 0) {
        if (n > 0) {
            debug(n/2);
            s += to_string(n % 2);
            n /= 2;
            n *= -1;
        } else {
            int q = ((-n) + 2 -1) / 2;
            debug(q);
            s += to_string((-n) % 2);
            n = q;
        }
    }
    reverse(begin(s), end(s));
    cout << s << endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    // For multiple test cases: cin >> t;
    while (t--) solve();
    return 0;
}
