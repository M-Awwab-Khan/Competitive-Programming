#include "bits/stdc++.h"
// make debug injects the colored helpers; normal/judge builds discard calls.
#ifndef CP_DEBUG
#define debug(...) ((void)0)
#define debugArr(...) ((void)0)
#endif
using namespace std;

using ll = long long;
#define int ll

void solve() {
    int n; cin >> n;
    vector<int> a(n); for (auto &x: a) cin >> x;

    for (int i = 1; i <= n; ++i) {
        a[i-1] = a[i-1] - i;
    }

    auto cost = [&](int x) {
        int ans = 0;
        for (auto y: a) {
            ans += abs(y - x);
        }
        return ans;
    };

    sort(begin(a), end(a));
    int sum = accumulate(begin(a), end(a), 0LL);
    int mean = sum / n;
    int mean2 = (sum + n -1) /n;
    int med = a[n/2]; // median minimizes the sum of absolute distances
    int med2 = a[(n-1)/2];

    cout << min(cost(mean), min(cost(mean2), min(cost(med), cost(med2)))) << endl;
}


signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    // For multiple test cases: cin >> t;
    while (t--) solve();
    return 0;
}
