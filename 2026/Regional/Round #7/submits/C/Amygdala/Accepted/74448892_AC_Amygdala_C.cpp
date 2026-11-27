#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define vi vector<int>
#define ii pair<int, int>
#define vii vector<pair<int, int>>
#define vin(v) for(auto &x : v) cin >> x
#define vout(v) for(auto x : v) cout << x << ' '; cout << endl
#define int ll
// #define endl '\n'

struct DSU {
    int c; // components
    vector<int> par, sz;
    
    DSU() : c(0) {}
    DSU(int n) {
        init(n);
    }

    void init(int n) {
        c = n;
        par.resize(n);
        iota(par.begin(), par.end(), 0);
        sz.assign(n, 1);
    }

    int find(int a) {
        return (par[a] == a ? a : (par[a] = find(par[a])));
    }
    bool merge(int a, int b) {
        if ((a = find(a)) == (b = find(b))) {
            return false;
        }
        if (sz[a] > sz[b]) {
            swap(a, b);
        }
        c--;
        par[a] = b;
        sz[b] += sz[a];
        return true;
    }
};

void solve()
{
    int x,y,z;  cin >> x >> y >> z;
    vector<vector<string>> v(z,vector<string>(x));
    for(int i=0; i<z; i++){
        for(int j=0; j<x; j++)
            cin >> v[i][j];
    }
    // cout << "here" << endl;

    int n = max(max(x,y),z);
    DSU dsu(n*n*z+x*n+y);

    for(int i=0; i<z; i++){
        for(int j=0; j<x; j++){
            for(int k=0; k<y; k++){
                if(v[i][j][k] == '#')
                    continue;
                if(i>0 && v[i-1][j][k] == '.'){
                    dsu.merge(i*n*n+j*n+k, (i-1)*n*n+j*n+k);
                }
                if(i<z-1 && v[i+1][j][k] == '.'){
                    dsu.merge(i*n*n+j*n+k, (i+1)*n*n+j*n+k);
                }
                if(j>0 && v[i][j-1][k] == '.'){
                    dsu.merge(i*n*n+j*n+k, i*n*n+(j-1)*n+k);
                }
                if(j<x-1 && v[i][j+1][k] == '.'){
                    dsu.merge(i*n*n+j*n+k, i*n*n+(j+1)*n+k);
                }
                if(k>0 && v[i][j][k-1] == '.'){
                    dsu.merge(i*n*n+j*n+k, i*n*n+j*n+k-1);
                }
                if(k<y-1 && v[i][j][k+1] == '.'){
                    dsu.merge(i*n*n+j*n+k, i*n*n+j*n+k+1);
                }
            }
        }
    }
    
    int ans = 0;
    for(int j=0; j<x; j++){
        for(int k=0; k<y; k++){
            set<int> s;
            for(int i=0; i<z; i++){
                if(v[i][j][k] == '.'){
                    s.insert(dsu.find(i*n*n+j*n+k));
                }
            }
            int num = 0;
            for(int a : s)
                num += dsu.sz[a];
            ans = max(ans,num);
        }
    }
    cout << ans << '\n';

}

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;
    while(t--)
    {
        solve();
    }

    return 0;
}