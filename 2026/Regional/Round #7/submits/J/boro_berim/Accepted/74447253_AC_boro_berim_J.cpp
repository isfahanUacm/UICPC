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

const int N = 1e3+5, MOD = 998244353, SQ = 548, LG = 20, INF = LLONG_MAX;

int32_t main()
{
    fast
    int tt;
    cin >> tt;
    while(tt--) {
        string s;
        cin >> s;
        int cnt=0;
        int n=s.size();
        int flag=0;
        for (int i=0; i<n; i++) {
            if (s[i]=='\\' && (i+1==n)) {
                cout << "INVALID" << endl;
                flag=1;
            }
            if (s[i]=='\\' && s[i+1]=='\\') {
                cnt++;
                i++;
                continue;
            }
            if (s[i]=='\\' && s[i+1]=='0') {
                break;
            }
            if (s[i]=='0') {
                cnt++;
            }
        }
        if (flag==0) {
            cout << cnt << endl;
        }
    }
    return 0;
}