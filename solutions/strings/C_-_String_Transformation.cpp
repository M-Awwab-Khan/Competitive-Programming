#include "bits/stdc++.h"
// make debug injects the colored helpers; normal/judge builds discard calls.
#ifndef CP_DEBUG
#define debug(...) ((void)0)
#define debugArr(...) ((void)0)
#endif
using namespace std;

using ll = long long;

void solve() {
    string s, t; cin >> s >> t;
    map<char, char> mp, mp2;

    for (int i = 0; i < size(s); ++i) {
        mp[s[i]] = t[i];
        mp2[t[i]] = s[i];
    }

    for (int i = 0; i < size(s); ++i) {
        if (mp[s[i]] != t[i] || mp2[t[i]] != s[i]){ cout << "No" << endl; return;}
    }
    cout << "Yes" << endl;


}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    // For multiple test cases: cin >> t;
    while (t--) solve();
    return 0;
}
