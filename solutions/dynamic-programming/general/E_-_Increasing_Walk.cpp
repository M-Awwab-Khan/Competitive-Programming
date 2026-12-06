#include "bits/stdc++.h"
// make debug injects the colored helpers; normal/judge builds discard calls.
#ifndef CP_DEBUG
#define debug(...) ((void)0)
#define debugArr(...) ((void)0)
#endif
using namespace std;

using ll = long long;
#define int ll

struct edge {
    int u, v, c;
};

void solve() {
    int n, m; cin >> n >> m;

    vector<edge> a(m);
    for (int i = 0; i < m; ++i) {
        cin >> a[i].u >> a[i].v >> a[i].c;
    }

    sort(begin(a), end(a), [](const edge a, const edge b) {
        return a.c < b.c;
    });
    vector<int> dp(n + 1);

    for (int i = 0; i < m;) {
       int j = i;

      while (j < m && a[i].c == a[j].c) ++j;

      vector<pair<int, int>> updates;

      for (int k = i; k < j; ++k) {
          int u = a[k].u;
          int v = a[k].v;
          int c = a[k].c;
          updates.push_back({u, dp[v] + c});
          updates.push_back({v, dp[u] + c});
      }

      for (auto [node, val]: updates) {
          dp[node] = max(dp[node], val);
      }
      i = j;
    }

    cout << *max_element(begin(dp), end(dp)) << endl;
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;
    // For multiple test cases: cin >> t;
    while (t--) solve();
    return 0;
}
