#include "bits/stdc++.h"
// make debug injects the colored helpers; normal/judge builds discard calls.
#ifndef CP_DEBUG
#define debug(...) ((void)0)
#define debugArr(...) ((void)0)
#endif
using namespace std;

using ll = long long;

void solve() {
    int n, m, k; cin >> n >> m >> k;
    vector<int> plot(n); for (auto &x: plot) cin >> x;
    vector<int> round(m); for (auto &x: round) cin >> x;
    vector<int> square(k); for (auto &x: square) cin >> x;

    // try fitting the round ones;
    sort(plot.begin(), plot.end());
    sort(round.begin(), round.end());
    sort(square.begin(), square.end());

    set<int> plots_done;

    int i = 0;
    for (auto x: round) {
        while (i < n && plot[i] <= x) ++i;
        if (i < n && plot[i] > x) {
            plots_done.insert(i);
            ++i;
        }
    }

    i = 0;
    for (auto x: square) {
        while (i < n && (2*plot[i]*plot[i] <= x*x || plots_done.count(i))) ++i;
        if (i < n && (2*plot[i]*plot[i] > x*x && !plots_done.count(i))) {
            plots_done.insert(i);
            ++i;
        }
    }
    cout << plots_done.size() <<endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    // For multiple test cases: cin >> t;
    while (t--) solve();
    return 0;
}
