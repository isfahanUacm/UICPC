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

void solve([[ maybe_unused ]] uint32_t tc) {
    int n, a, b; cin >> n >> a >> b;
    vector<int> v(n);
    for (int i=0; i<n; i++) {
        cin >> v[i];
    }
    vector<array<int, 2>> c(n);
    for (int i=0; i<n; i++) {
        int t = 1;
        while (v[i]%2 == 0) {
            t *= 2;
            v[i] /= 2;
        }
        c[i][0] = t == 1 ? 0 : t;
        c[i][1] = v[i] == 1 ? 0 : v[i];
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
        if (v0[i] < 0) {
            ans += v0[i];
        }
    }
    cout << ans << nl;
}

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    
    #ifdef TESTCASE
    cin >> t;
    #endif
    for (int i=1; i<=t; i++) {
        Solve(i);
    }
    return 0;
}


