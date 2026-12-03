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
    int n; cin >> n;
    vector<int> a(n), ans;
    for (int i=0; i<n; i++) {
        cin >> a[i];
    }
    cout << a[0] << ' ';
    for (int i=1; i<n; i++) {
        if (i+1 < n-1 && a[i+1] < a[i]) {
            cout << a[i+1] << ' ';
            cout << a[i] << ' ';
            i++;
            if (i+2 < n) {
                cout << a[i+2] << ' ';
                i++;
            }
        } else {
            cout << a[i] << ' ';
        }
    }
    cout << nl;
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


