#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using ld = long double;
#define TESTCASE
#ifdef LOCAL
#include "local.hpp"
#else
#define dbg(...)
#define Solve solve
#endif
#define nl '\n'

void solve([[ maybe_unused ]] uint32_t tc) {
    int n; cin >> n;
    vector<vector<int>> g(n);
    for (int i=0; i<n; i++) {
        string s; cin >> s;
        for (int j=0; j<i; j++) {
            if (s[j] == '0') {
                g[j].push_back(i);
            } else if (s[j] == '1') {
                g[i].push_back(j);
            } else {
                g[i].push_back(j);
                g[j].push_back(i);
            }
        }
    }
    dbg(g);
    vector<array<int, 2>> ans;
    vector<bool> vis(n);
    auto dfs = [&] (auto&& self, int u) -> void {
        vis[u] = 1;
        for (int v: g[u]) {
            if (!vis[v]) {
                ans.push_back({u, v});
                self(self, v);
            }
        }
    };
    dfs(dfs, 0);
    if ((int)ans.size() == n-1) {
        cout << "YES" << nl;
        reverse(ans.begin(), ans.end());
        for (auto [x, y]: ans) {
            cout << x+1 << ' ' << y+1 << nl;
        }
    } else {
        cout << "NO" << nl;
    }
}

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    
    #ifdef TESTCASE
    cin >> t;
    #endif
    for (int i=1; i<=t; i++) {
        Solve(i);
    }
    return 0;
}


