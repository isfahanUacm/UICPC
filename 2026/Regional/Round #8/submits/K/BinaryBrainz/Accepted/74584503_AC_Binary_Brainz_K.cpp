#include <bits/stdc++.h>

using namespace std;

// IN THE NAME OF GOD

void solve() {
    int n , x;
    cin >> n >> x;
    vector<int> v(n);
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }
    long long ans = 0;
    for (int i = 0; i < x; i++) {
        ans &= v[i];
    }
    for (int i = x; i < n; i++) {
        ans |= v[i];
    }
    cout << ans;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int T = 1;
    cin >> T;
    while (T--) {
        solve();
        if (T)
            cout << endl;
    }
}