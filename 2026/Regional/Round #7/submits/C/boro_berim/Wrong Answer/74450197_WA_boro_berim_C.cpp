

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define int long long
#define F first
#define S second
#define pii pair<int, int>
#define piii pair<char, int>
#define vi vector<int>
#define vii vector<pii>
#define pb push_back
#define pf push_front
#define ins insert
#define pbd pop_back
#define all(x) x.begin(), x.end()
#define sz(x) (int)x.size()
#define wall cout << '\n' \
                  << "--------------------------------" << '\n';
#define fast                          \
    ios_base::sync_with_stdio(false); \
    cin.tie(0);                       \
    cout.tie(0);
#define filin                          \
    freopen("problem.in", "r", stdin); \
    freopen("problem.out", "w", stdout)
#define mp make_pair

const int N = 2e5+1, MOD = 998244353, SQ = 548, LG = 20, INF = LLONG_MAX;

int X, Y, Z, n;
vector<int> adj[N];

int tab(int x, int y, int z) {
    return x+y*X+z*X*Y;
}
int col[N], siz[N], mrk[N];
void dfs(int u, int color) {
    if (mrk[u]==1) return;
    col[u]=color;
    mrk[u] = 1;
    siz[color]++;
    for (int i=0; i<adj[u].size(); i++) {
        dfs(adj[u][i], color);
    }
}

int32_t main()
{
    fast
    int tt;
    cin >> tt;
    while (tt--) {
        cin >> Y >> X >> Z;
        n=X*Y*Z;
        string s[Z][Y];
        for (int i=0; i<Z; i++) {
            for (int j=0; j<Y; j++) {
                cin >> s[i][j];
                //cout << i << " " << j << " " << s[i][j] << '\n';
            }
        }
        for (int i=0; i<n; i++) {
            int x=i%X, y=(i%(X*Y))/X, z=i/(X*Y);
            //cout << x << ' ' << y << ' ' << z << '\n';
            if (x>0 && s[z][y][x]=='.' && s[z][y][x-1]=='.') adj[i].pb(tab(x-1, y, z));
            if (x<X-1 && s[z][y][x]=='.' && s[z][y][x+1]=='.') adj[i].pb(tab(x+1, y, z));
            if (y>0 && s[z][y][x]=='.' && s[z][y-1][x]=='.') adj[i].pb(tab(x, y-1, z));
            if (y<Y-1 && s[z][y][x]=='.' && s[z][y+1][x]=='.') adj[i].pb(tab(x, y+1, z));
            if (z>0 && s[z][y][x]=='.' && s[z-1][y][x]=='.') adj[i].pb(tab(x, y, z-1));
            if (z<Z-1 && s[z][y][x]=='.' && s[z+1][y][x]=='.') adj[i].pb(tab(x, y, z+1));
        }
        /*for (int i=0; i<n; i++) {
            cout << i << ":";
            for (int j: adj[i]) {
                cout << j << ' ';
            }
            cout << '\n';
        }*/
        int cnt=0;
        for (int i=0; i<n; i++) {
            int x=i%X, y=(i%(X*Y))/X, z=i/(X*Y);
            if (mrk[i]==0 && s[z][y][x]=='.') {
                //cout << i << endl;
                cnt++;
                dfs(i, cnt);
            }
        }
        /*for (int i=0; i<n; i++) {
            cout << col[i] << ' ';
        }
        cout << '\n';*/
        int ans=0;
        for (int i=0; i<X*Y; i++) {
            set<int> st;
            for (int j=i; j<n; j+=(X*Y)) {
                int x=j%X, y=(j%(X*Y))/X, z=j/(X*Y);
                if (s[z][y][x]=='.') st.insert(col[j]);
            }
            int sum=0;
            for (auto it: st) {
                sum+=siz[it];
            }
            ans=max(ans, sum);
        }
        cout << ans << '\n';
        for (int i=0; i<n; i++) {
            adj[i].clear();
            siz[i]=0, col[i]=0, mrk[i]=0;
        }
    }
    return 0;
}