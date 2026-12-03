#include <bits/stdc++.h>

using namespace std;

// IN THE NAME OF GOD

# define ll long long
#define ilp(x,y) for(int i = x; i < y; i++)

void solve() {

    ll n;
    cin >> n;
    ll cpy = n;
    ll cnt = 0;
    ll p2 = 1;
    while(cpy > 1) {
        cpy/=2;
        cnt++;
        p2 *= 2;
    }

    ll crnt = 1;

    if (n - p2 == 0) {
        cout << "1 " << n << ' ';
        crnt = 2;
    }
    else if (n - p2 == 1) {
        cout << "1 " << n << ' ' << n-1 << ' ';
        crnt = 2;
    }
    else {
        ll c2 = p2 + 1;
        cout << crnt++ << ' ' << c2++ << ' ';
        while (c2 < n) {
            cout << crnt++ << ' ' << c2++ << ' ';
        }
        cout << p2 << ' ' << c2++ <<' ' << crnt++ <<' ';
        while (crnt < p2) {
            cout << crnt++ << ' ';
        }
        return;
    }

    while (crnt < p2) {
        cout << crnt++ <<' ';
    }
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