#include <bits/stdc++.h>

using namespace std;

#define ll long long

void solve() {
    ll l , v , t , n;
    cin >> l >> v  >> t >> n;
    ll t2 , v2;
    while (n--) {
        cin >> t2 >> v2;
        ll ans = 1;
        ll vf = abs(v - v2);
        ll tf = t - t2;

        ans += (tf * vf) / l;

        cout << ans;
        if (n) {
            cout << " ";
        }
    }
}

int main() {
    cin.tie(nullptr);
    ios_base::sync_with_stdio(false);
    int T;
    cin >> T;
    while (T--) {
        solve();
        if (T) {
            cout << "\n";
        }
    }
    return 0;
}