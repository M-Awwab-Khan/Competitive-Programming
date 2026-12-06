#include "bits/stdc++.h"
// make debug injects the colored helpers; normal/judge builds discard calls.
#ifndef CP_DEBUG
#define debug(...) ((void)0)
#define debugArr(...) ((void)0)
#endif
using namespace std;

using ll = long long;

void solve() {
    string s;
    int n; cin >> n >> s;
    vector<int> a(n);

    int i = 0;
    int j = n-1;

    int pos = j;
    int num = n;
    for (int k = n-1; k >= 0; --k) {
        if (s[k] == 'o') {
            if (pos == j) {
                a[i] = num;
                i++;
                pos = i;
            } else {
                a[j] = num;
                j--;
                pos = j;
            }
        } else {
            if (pos == i) {
                a[i] = num;
                i++;
                pos = i;
            } else {
                a[j] = num;
                j--;
                pos =j ;
            }
        }
        num--;
    }

    for (auto &x: a) cout << x << " ";
    cout << endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    // For multiple test cases: cin >> t;
    while (t--) solve();
    return 0;
}
