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
    int n; cin >> n;
    if(n == 1) {cout << "1\n1\n"; return;}
    if(n == 2) {cout << "2\n1 2\n"; return;}

    vector<int> v;
    int mul = 2;
    for(int i=2; i<=n; i++) v.push_back(i), mul = lcm(mul, i);
    v.push_back(mul);
    cout << v.size() << '\n';
    vout(v);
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