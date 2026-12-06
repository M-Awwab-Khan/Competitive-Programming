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
    vector<vector<int>> a(n, vector<int>(n));

    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            cin >> a[i][j];
        }
    }

    queue<pair<pair<int, int>, int>> q;
    map<pair<int, int>, bool> visited;
    vector<pair<int, int>> dirs = {{-1, 0}, {0, 1}, {1, 0}, {0, -1}};

    q.push({{0, 0}, 1});

    auto inRange = [&](int i, int j) {
        return (i >= 0 && i < n && j >= 0 && j < n);
    };

    while (!q.empty()) {
        auto x = q.front();
        q.pop();

        int len = x.second;
        int i = x.first.first;
        int j = x.first.second;
        if (i == n-1 && j == n -1) {
            cout << len << endl;
            return;
        }

        for (auto [dx, dy]: dirs) {
            int nx = i + dx;
            int ny = j + dy;
            if (inRange(nx, ny) && !visited[{nx, ny}] && (((len+1) % 2 && a[nx][ny] > a[i][j]) || ((len+1)%2==0 && a[nx][ny] < a[i][j]))) {
                visited[{nx, ny}] = true;
                q.push({{nx, ny}, len + 1});
            }
        }
    }
    cout << -1 << endl;
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    // For multiple test cases: cin >> t;
    while (t--) solve();
    return 0;
}
