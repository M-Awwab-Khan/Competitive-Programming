#include "bits/stdc++.h"
// make debug injects the colored helpers; normal/judge builds discard calls.
#ifndef CP_DEBUG
#define debug(...) ((void)0)
#define debugArr(...) ((void)0)
#endif
using namespace std;

using ll = long long;

void solve() {
    int n ;cin >> n;
    n *= 3;
    vector<int> a(n); for (auto &x: a) cin>> x;

    sort(a.begin(), a.end());

    // small, 2nd large, large
    int i = 0, j = n-2, k = n-1;
    int ans = 0;
    while (i < j) {
        ans += (a[j]);
        i++;j-=2;k-=2;
    }
    cout << ans << endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;
    // For multiple test cases: cin >> t;
    while (t--) solve();
    return 0;
}
