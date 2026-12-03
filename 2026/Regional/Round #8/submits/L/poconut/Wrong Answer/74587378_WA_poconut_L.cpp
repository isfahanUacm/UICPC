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
    // x | b == x
    int n, m; cin >> n >> m;
    vector<int> a(n);
    for (int i=0; i<n; i++) {
        cin >> a[i];
    }
    bool alleq = 1;
    for (int i=1; i<n; i++) {
        if (a[i] != a[i-1]) {
            alleq = 0;
        }
    }
    int b = 0, z = 0;
    for (int j=0; j<30; j++) {
        z |= 1<<j;
        for (int i=0; i<n; i++) {
            if ((a[i]>>j&1) != 0) {
                z &= ~(1<<j);
            }
        }
    }
    for (int j=0; j<30; j++) {
        for (int i=1; i<n; i++) {
            if ((a[i]>>j&1) != (a[i-1]>>j&1)) {
                b |= 1<<j;
            }
        }
    }
    int num = a[0]|b, mn = n, mx = -1;
    for (int i=0; i<n; i++) {
        if (a[i] != num) {
            mn = min(mn, i);
            mx = max(mx, i);
        }
    }
    int dis = max(0, mx-mn+1);
    int q; cin >> q;
    while (q--) {
        int x; cin >> x;
        if (alleq) {
            cout << 0 << nl;
            continue;
        }
        if ((x | b) != x) {
            cout << -1 << nl;
            continue;
        }
        if ((~x|z) != ~x) {
            cout << (n+m-1)/m << nl;
            continue;
        }
        cout << (dis+m-1)/m << nl;
    }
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


