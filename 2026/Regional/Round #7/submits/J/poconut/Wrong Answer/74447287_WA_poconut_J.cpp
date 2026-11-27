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
    string s; cin >> s;
    int n = (int)s.size();
    bool b = 0, ac = 1;
    int ans = 0;
    for (int i=0; i<n; i++) {
        if (!b) {
            if (s[i] == '0') {
                ans += ac;
            } else {
                b = 1;
            }
        } else {
            if (s[i] == '0') {
                ac = 0;
                b = 0;
            } else {
                ans += ac;
                b = 0;
            }
        }
    }
    if (b) {
        cout << "INVALID" << nl;
    } else {
    cout << ans << nl;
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


