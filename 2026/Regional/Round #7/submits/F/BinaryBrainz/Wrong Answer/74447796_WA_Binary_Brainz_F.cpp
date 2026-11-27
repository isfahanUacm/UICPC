#include <bits/stdc++.h>

using namespace std;

#define ll long long

void solve() {
    double l , v , t , n;
    cin >> l >> v  >> t >> n;
    double t2 , v2;
    while (n--) {
        cin >> t2 >> v2;
        double ans = 1;
        double vf = abs(v - v2);
        double tf = t - t2;
        double m = (l / vf);
        ans += (tf / m);
        cout << (ll)ans << " ";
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