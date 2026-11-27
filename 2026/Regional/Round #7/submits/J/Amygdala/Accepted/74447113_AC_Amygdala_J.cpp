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
    string s;   cin >> s;
    int ans = 0;
    bool flag = 0;
    for(char a : s){
        // cout << a << '\n';
        if(a == '\\'){
            if(flag){
                ans++;
                flag = 0;
            }
            else{
                flag =1;
            }
        }
        else if(a=='0'){
            // cout << "HERE" << endl;
            if(flag){
                flag = 0;
                break;
            }
            else{
                ans++;
            }
        }
        else{
            ans++;
        }
    }

    if(flag){
        cout << "INVALID" << '\n';
    }
    else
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