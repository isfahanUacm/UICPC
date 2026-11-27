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

void solve() {
    //cout << "kir2\n";
    int n;
    float v0;
    float T, L;
    cin >> L >> v0 >> T >> n;
    //cout << "kir1\n";
    for (int i = 0; i < n; i++) {
        float  v;
        float t;
        cin >> t >> v;
        //cout << "kir\n";
        float sumOfV = v0;
        sumOfV -= v;
        //cout << sumOfV << '\n';
        sumOfV = abs(sumOfV);
        int ans = 1;
        //cout << (T - t) << " " << (L / sumOfV) << ' ' << (T - t) / (L / sumOfV) << '\n';
        ans += floor((T - t) / (L / sumOfV));
        cout << ans;
        if (i != n-1) cout << ' ';
    }
    cout << '\n';
}

int32_t main()
{
    fast
    int tt;
    cin >> tt;
    while(tt--) {
        solve();
    }
    return 0;
}