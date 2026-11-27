#include <bits/stdc++.h>

using namespace std;

#define ll long long

void solve() {
    ll n,m,d;

    cin >> n >> m >> d;
    vector<vector<string>> g(d,vector<string>(n));

    for (int k = 0 ; k < d ; k++) {
        for (int i = 0; i < n ;i++) {
            cin >> g[k][i];
        }
    }

    vector<int> dsu(n * m * d, -1);
    vector<int> s(n * m * d,1);
    vector<bool> visited(n * m * d);

    auto f = [&](int x, auto &&self) {
        if (dsu[x] == -1)
            return x;

        return dsu[x] = self(dsu[x],self);
    };

    auto un = [&](int x, int y) {

        int u = f(x,f);
        int v = f(y,f);

        if (u == v)
            return;

        else {
            if (s[u] > s[v]) {
                dsu[v] = u;
                s[u] += s[v];
            }
            else {
                dsu[u] = v;
                s[v] += s[u];
            }
        }
    };

    auto ind = [&](int x,int y,int z) {
        return z * n * m + x * m + y;
    };

    vector<pair<int,int>> moves = {{-1, 0},{1,0},{0,-1},{-1,0}};

    for (int i = 0 ; i < n ; i++) {
        for (int j = 0 ; j < m ; j++) {
            for (int k = 0; k <d; k++) {
                if (g[k][i][j] == '#') {
                    continue;
                }
                if ((j - 1 > 0) && g[k][i][j - 1] == '.') {
                    un(ind(i,j,k), ind(i,j-1,k));
                }
                if ((i - 1 > 0) && g[k][i-1][j] == '.') {
                    un(ind(i,j,k), ind(i-1,j,k));
                }
                if ((k - 1 > 0) && g[k-1][i][j] == '.') {
                    un(ind(i,j,k), ind(i,j,k - 1));
                }
                if ((j + 1 < n) && g[k][i][j + 1] == '.') {
                    un(ind(i,j,k), ind(i,j+1,k));
                }
                if ((i + 1 < n) && g[k][i+1][j] == '.') {
                    un(ind(i,j,k), ind(i+1,j,k));
                }
                if ((k + 1 < n) && g[k+1][i][j] == '.') {
                    un(ind(i,j,k), ind(i,j,k + 1));
                }
            }
        }
    }

    auto cnt = [&](int x,int y) {
        unordered_set<int> ps;
        ll cnt = 0;
        ll z = 0;
        while (z < d) {
            if(g[z][x][y] =='.') {
                int p = f(ind(x,y,z),f);
                if (!ps.contains(p)) {
                    cnt += s[p];
                    ps.insert(p);
                }
            }
            z++;
        }
        return cnt;
    };

    ll ans = -1;

    for (int i = 0 ; i < n ; i++) {
        for (int j = 0 ; j < m ; j++) {
            ans = max(ans, cnt(i,j));
        }
    }
    cout << ans;
}

int main() {
    cin.tie(nullptr);
    ios_base::sync_with_stdio(false);
    int T;
    cin >> T;
    while (T--) {
        solve();
        if (T) {
            cout << "\n";
        }
    }
    return 0;
}