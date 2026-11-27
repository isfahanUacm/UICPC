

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

const int N = 1e6+1, MOD = 1e9+7, SQ = 548, LG = 20, INF = LLONG_MAX;


int sum[N], pre[N];
int n, k;

int fact[N];

int POW(int a, int b){
    if(b == 0) return 1;

    int ans = POW(a, b/2);
    ans = (ans * ans) % MOD;

    if(b % 2 == 1)
        ans = (ans * a) % MOD;

    return ans;
}


void prep() {
    fact[0] = 1;

    for(int i = 1; i < N; i++){
        fact[i] = (fact[i-1] * i) % MOD;
    }
    sum[0] = 0;
    for (int i=1; i<N; i++) {
        sum[i]=(sum[i]+i*6)%MOD;
        for (int j=i+i; j<N; j+=i) {
            sum[j]=(((sum[j]-sum[i])%MOD)+MOD)%MOD;
        }
        pre[i]=(pre[i-1]+sum[i])%MOD;
    }
}


int32_t main()
{
    fast
    prep();
    int tt;
    cin >> tt;
    while (tt--) {
        cin >> n >> k;
        int q=1, p=1;
        while (q+6*p<=k) {
            q+=p*6;
            p++;
        }
        k%=p;
        if (k == 1) {
            cout << pre[n] << ' ' << 1 << endl;
            continue;
        }
        if (p % 2 == 0) {
            k++;
        }
        int ans = fact[p];
        ans = (ans * POW(fact[k], MOD-2)) % MOD;
        ans = (ans * POW(fact[p-k], MOD-2)) % MOD;
        cout << pre[n] << ' ' << ans << endl;

    }
    return 0;
}