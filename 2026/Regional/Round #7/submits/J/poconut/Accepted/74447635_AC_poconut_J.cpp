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
    int ans = 0, ac = 1;
    for (int i=0; i<n; i++) {
        if (s[i] == '0') {
            ans += ac;
        } else {
            if (i+1 >= n) {
                cout << "INVALID" << nl;
                return;
            } else {
                i++;
                if (s[i] == '0') {
                    ac = 0;
                    break;
                } else {
                    ans += ac;
                }
            }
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


