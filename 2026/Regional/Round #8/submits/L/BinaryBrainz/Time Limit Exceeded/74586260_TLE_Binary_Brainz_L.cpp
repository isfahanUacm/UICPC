#include <bits/stdc++.h>

using namespace std;

// IN THE NAME OF GOD

# define ll long long
#define ilp(x,y) for(int i = x; i < y; i++)

void solve() {
    ll  n, m , q;
    cin >> n >> m;

    vector<ll> v(n);
    cin >> v[0];
    ll ors = v[0];
    ll ands = v[0];
    ilp(1,n) {
        cin>> v[i];
        ors = ors | v[i];
        ands = ands & v[i];
    }
    ll t = ors ^ ands;

    ll cnt = 0;
    ilp(0,n) {
        if (v[i] != ors) {
            cnt++;
            i += m - 1;
        }
    }

    cin >> q;
    while (q--) {
        ll x;
        cin >> x;

        if ((x & t) != t) {
            cout << "-1";
            cout << "\n";
            continue;
        }

        if (t == 0) {
            cout << 0 << '\n';
            continue;
        }

        if ((x | ors) > ors) {
            cout << (n / m ) + ((n % m) ? 1 : 0)<< '\n';
            continue;
        }

        ll cnt = 0;
        ilp(0,n) {
            if (v[i] != (x | ors)) {
                cnt++;
                i += m - 1;
            }
        }
        
        cout << cnt;
        cout << "\n";
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int T = 1;
    cin >> T;
    while (T--) {
        solve();
        // if (T) {
        //     cout << "\n";
        // }
            // cout << endl;
    }
}