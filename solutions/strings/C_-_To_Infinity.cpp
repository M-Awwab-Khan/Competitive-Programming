#include "bits/stdc++.h"
// make debug injects the colored helpers; normal/judge builds discard calls.
#ifndef CP_DEBUG
#define debug(...) ((void)0)
#define debugArr(...) ((void)0)
#endif
using namespace std;

using ll = long long;

void solve() {
    string s; cin >> s;
    int k; cin >> k;
    k--;

    if (size(s) == 1) {
        cout << s[0] << endl;
    } else {

        int j = 0;
        for (auto c: s) {
            if (c != '1') break;
            else j++;
        }

        if (j < size(s)) {
            if (k < j) {
                cout << 1 << endl;
            } else {
                cout << s[j] << endl;
            }
        } else {
            cout << 1 << endl;
        }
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
