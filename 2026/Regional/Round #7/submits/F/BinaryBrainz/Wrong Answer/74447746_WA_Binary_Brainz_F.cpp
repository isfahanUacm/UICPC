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
        double tf = t - t2;
        double m = ((double)l / (double)vf);
        ans += (tf / m);
        cout << ans << " ";
    }
    cout << "\n";
}

int main() {
    cin.tie(nullptr);
    ios_base::sync_with_stdio(false);
    int T;
    cin >> T;
    while (T--) {
        solve();
    }
    return 0;
}