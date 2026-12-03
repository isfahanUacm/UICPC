#include <bits/stdc++.h>

using namespace std;

// IN THE NAME OF GOD

# define ll long long
#define ilp(x,y) for(int i = x; i < y; i++)

void solve() {

    ll n,m;
    cin >> n >>m;
    vector<ll> v(n);
    ilp(0,n) {
        cin >>v[i];
    }

    auto check = [&](ll d) -> bool {
        ll now = m;
        for(ll i = 0; i < n; i++) {
            if (now >= v[i]) {
                now -= v[i];
            }
            else {
                return false;
            }
            if (now < d) {
                now = m;
            }
        }
        return true;
    };


    ll ans = 1e6;
    ll low = 1 , high = m;
    while (low <= high) {
        ll mid = (low + high) / 2;
        if (check(mid)) {
            high = mid - 1;
            ans = min(ans, mid);
        }
        else {
            low = mid + 1;
        }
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
        if (T) {
            cout << "\n";
        }
    }
}