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
    int x, y, z; cin >> x >> y >> z;
    vector a(x, vector(y, vector<char>(z)));
    for (int k=0; k<z; k++) {
        for (int i=0; i<x; i++) {
            string s; cin >> s;
            for (int j=0; j<y; j++) {
                a[i][j][k] = s[j];
            }
        }
    }
    /*
    for (int k=0; k<z; k++) {
        for (int i=0; i<x; i++) {
            for (int j=0; j<y; j++) {
                cout << a[i][j][k];
            }
            cout << nl;
        }
        cout << nl;
    }
    */
    array<int, 6> dx = {1, 0, -1, 0, 0, 0}, dy = {0, 1, 0, -1, 0, 0}, dz = {0, 0, 0, 0, 1, -1};
    using P = array<int, 3>;
    vector vis(x, vector(y, vector<int>(z, -1)));
    int id=0, c=0;
    vector<int> sz;
    auto ok = [&] (P u) -> bool {
        auto [x0, y0, z0] = u;
        return 0 <= x0 && x0 < x &&
            0 <= y0 && y0 < y &&
            0 <= z0 && z0 < z;
    };
    auto dfs = [&] (auto&& self, P u) -> void {
        auto [x0, y0, z0] = u;
        vis[x0][y0][z0] = id;
        c++;
        for (int t=0; t<6; t++) {
            int x1 = x0 + dx[t];
            int y1 = y0 + dy[t];
            int z1 = z0 + dz[t];
            auto nxt = P{x1, y1, z1};
            if (ok(nxt) && vis[x1][y1][z1]==-1 && a[x1][y1][z1] == '.') {
                self(self, nxt);
            }
        }
    };
    for (int i=0; i<x; i++) {
        for (int j=0; j<y; j++) {
            for (int k=0; k<z; k++) {
                if (vis[i][j][k] == -1 && a[i][j][k] == '.') {
                    dfs(dfs, P{i, j, k});
                    id++;
                    sz.push_back(c);
                    c = 0;
                }
            }
        }
    }
    int ans = 0;
    for (int i=0; i<x; i++) {
        for (int j=0; j<y; j++) {
            int res = 0;
            vector<int> vis1(id);
            for (int k=0; k<z; k++) {
                int t = vis[i][j][k];
                if (a[i][j][k] == '.' && !vis1[t]) {
                    res += sz[t];
                    vis1[t] = 1;
                }
            }
            ans = max(ans, res);
        }
    }
    cout << ans << nl;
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


