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
    int n, m; cin >> n >> m;
    vector<int> a(n);
    for (int i=0; i<n; i++) {
        cin >> a[i];
    }
    ll lo = -1, hi = m+5;
    while (hi - lo > 1) {
        ll md = lo + (hi - lo) / 2;
        int have = m;
        bool bad = 0;
        for (int i=0; i<n; i++) {
            if (have < a[i]) {
                bad = 1;
            } else {
                have -= a[i];
                if (have < md) {
                    have = m;
                }
            }
        }
        if (bad) {
            lo = md;
        } else {
            hi = md;
        }
    }
    cout << hi << nl;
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


