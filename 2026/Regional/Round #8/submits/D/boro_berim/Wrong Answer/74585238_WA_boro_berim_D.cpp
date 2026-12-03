#include <bits/stdc++.h>
#include <assert.h>
using namespace std;

using ll = long long;
using ld = long double;
using pii = pair<int, int>;
using tii = tuple<int, int, int>;
using pll = pair<long long, long long>;
using ull = unsigned long long;
#define ff first
#define all(x) (x).begin(), (x).end()
#define ss second
#define MP make_pair
#define pb push_back
#define pf push_front
#define sz(x) (int)x.size()
#define MOD ((ll)1e9 + 7)
#define set_dec(x) cout << fixed << setprecision(x);
#define endl '\n'
#define filin                          \
    freopen("problem.in", "r", stdin); \
    freopen("problem.out", "w", stdout);
#define fast                          \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);

const int N = 1e5 + 5;
vector<int> adj[N];
int par[N];
int cnt = 0;
int lv = 0;
void dfs(int u)
{
    cnt++;
    lv = u;
    for (int v : adj[u])
        if (!par[v] && v != 1)
        {
            par[v] = u;
            dfs(v);
        }
}

int main()
{
    fast int tt;
    cin >> tt;
    while (tt--)
    {
        int n;
        cin >> n;
        lv = 0;
        fill(par, par + n + 1, 0);
        cnt = 0;
        for (int i = 1; i <= n; i++)
        {
            adj[i].clear();
            string s;
            cin >> s;
            for (int j = 1; j <= n; j++)
                if (s[j - 1] == '1' || s[j - 1] == '?')
                    adj[i].pb(j);
        }
        dfs(1);
        if (cnt != n)
            cout << "NO" << endl;
        else
        {
            cout << "YES" << endl;
            int u = lv;
            while (par[u] != 0)
            {
                cout << par[u] << " " << u << endl;
                u = par[u];
            }
        }
    }
}