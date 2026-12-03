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

vector<pair<int,int>> ans;
bool mark[1005];

void dfs(int u, int n, vector<string>& v){
    mark[u] = 1;
    for(int i=0; i<n; i++){
        if(v[u][i] == '?'){
            if(mark[i] == 0){
                dfs(i,n,v);
                ans.push_back({u,i});
            }
        }
        else if(v[u][i] == '1' && mark[i] == 0){
            dfs(i,n,v);
            ans.push_back({u,i});
        }
    }
}

void solve()
{
    ans.clear();
    memset(mark,0, sizeof mark);
    int n;  cin >> n;
    vector<string> v(n);
    for(int i=0; i<n; i++)
        cin >> v[i];

    dfs(0,n,v);
    if(ans.size() != n-1){
        cout << "NO\n";
        return;
    }

    cout << "YES\n";
    for(pair<int,int> p : ans){
        cout << p.first+1 << " " << p.second+1 << '\n';
    }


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