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

void solve()
{
    int n, k; cin >> n >> k;
    vi v(n); vin(v);
    int p1=k/2, p2 = n-k/2;

    if(k&1) 
    {
        p1 ++;
        for(int i=p2-1; i>=p1; i--) cout << v[i] << ' ';
    }
    else
    {
        for(int i=p1; i<p2; i++) cout << v[i] << ' ';
    }
    cout << '\n';
}

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    // cin >> t;
    while(t--)
    {
        solve();
    }

    return 0;
}