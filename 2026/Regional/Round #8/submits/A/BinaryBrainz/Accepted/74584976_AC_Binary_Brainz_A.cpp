#include <bits/stdc++.h>

using namespace std;

// IN THE NAME OF GOD

# define ll long long
#define ilp(x,y) for(int i = x; i < y; i++)

vector<vector<ll>> v;



void solve() {
    ll n;
    cin >> n;

    ll lc = 1;

    cout << n <<'\n';

    ilp(1,n) {
        cout << i << ' ';
        lc = lcm(i,lc);

    }

    cout << lc;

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