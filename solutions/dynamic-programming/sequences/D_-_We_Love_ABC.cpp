#include "bits/stdc++.h"
// make debug injects the colored helpers; normal/judge builds discard calls.
#ifndef CP_DEBUG
#define debug(...) ((void)0)
#define debugArr(...) ((void)0)
#endif
using namespace std;

using ll = long long;
const int MOD = 1e9 + 7;
#define int ll

void solve() {
    string s; cin >> s;
    int o = 1;
    int a = 0, ab = 0, abc = 0;

    for (auto c: s) {
        if (c == 'A') a = (a + o) % MOD;
        else if (c == 'B') ab = (ab + a) % MOD;
        else if (c == 'C') abc = (abc + ab) % MOD;
        else {
            int no = 3*o % MOD;
            int na = (3*a % MOD + o % MOD) % MOD;
            int nab = (3*ab % MOD + a % MOD)  % MOD;
            int nabc = (3*abc %MOD + ab % MOD) % MOD;

            o = no; a = na, ab = nab, abc  =nabc;
        }
    }
    cout << abc << endl;
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    // For multiple test cases: cin >> t;
    while (t--) solve();
    return 0;
}
