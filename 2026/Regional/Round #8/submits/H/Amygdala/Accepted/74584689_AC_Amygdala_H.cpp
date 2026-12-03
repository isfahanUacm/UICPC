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
    vector<int> v(n);
    for(int i=0; i<n; i++)
        cin >> v[i];

    if(n < 4){
        cout << v[0];
        for(int i=1; i<n; i++){
            cout << " " << v[i];
        }
        cout << '\n';
        return;
    }

    int i = 0;
    vector<int> b;
    b.push_back(v[0]);
    while(i < n-1){
        if(i+1 == n-1)
            break;
        if(i+2 == n-1){
            b.push_back(v[i+1]);
            break;
        }
        if(v[i+1] <= v[i+2]){
            b.push_back(v[i+1]);
            i++;
            continue;
        }
        else{
            b.push_back(v[i+2]);
            b.push_back(v[i+1]);
            if(i+3 == n-1)
                break;
            b.push_back(v[i+3]);
            i += 3;
        }
    }
    b.push_back(v[n-1]);
    cout << b[0];
    for(int i=1; i<n; i++)
        cout << " " << b[i];
    cout << '\n';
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