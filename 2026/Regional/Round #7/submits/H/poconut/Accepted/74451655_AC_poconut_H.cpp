#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using ld = long double;
#define TESTCASE
#ifdef LOCAL
#include "local.hpp"
#else
#define dbg(...)
#define Solve solve
#endif
#define nl '\n'

const int N = 1e6+5;
vector<int> spf(N), ps;
void sieve() {
    for (int i=2; i<N; i++) {
        if (!spf[i]) {
            ps.push_back(i);
            for (int j=i; j<N; j+=i) {
                spf[j] = i;
            }
        }
    }
}
void solve([[ maybe_unused ]] uint32_t tc) {
    int n, a, b; cin >> n >> a >> b;
    vector<int> v(n);
    for (int i=0; i<n; i++) {
        cin >> v[i];
    }
    vector<array<int, 2>> c(n);
    for (int i=0; i<n; i++) {
        while (v[i] > 1) {
            int p = spf[v[i]];
            int cnt = 0;
            while (v[i]%p == 0) {
                v[i] /= p;
                cnt++;
            }
            if (p == 2) {
                c[i][0] = 2*cnt;
            } else {
                c[i][1] += p*cnt;
            }
        }
    }
    ll ans = 0;
    for (int i=0; i<n; i++) {
        ans += c[i][0];
    }
    vector<int> v0;
    for (int i=0; i<n; i++) {
        v0.push_back(-c[i][0]+c[i][1]);
    }
    sort(v0.begin(), v0.end());
    ans += accumulate(v0.begin(), v0.begin()+a, 0ll);
    for (int i=a; i<n-b; i++) {
        if (v0[i] <= 0) {
            ans += v0[i];
        }
    }
    cout << ans << nl;
}

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    sieve();
    
    #ifdef TESTCASE
    cin >> t;
    #endif
    for (int i=1; i<=t; i++) {
        Solve(i);
    }
    return 0;
}


