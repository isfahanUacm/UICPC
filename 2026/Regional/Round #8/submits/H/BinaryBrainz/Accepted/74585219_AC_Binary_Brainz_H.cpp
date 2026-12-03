#include <bits/stdc++.h>

using namespace std;

// IN THE NAME OF GOD

# define ll long long
#define ilp(x,y) for(int i = x; i < y; i++)

vector<vector<ll>> v;

void solve() {
    ll n;
    cin >> n;

    vector<ll> a(n);
    ilp(0,n) {
        cin >> a[i];
    }

    queue<ll> ls;
    ll crnt = 0;
    ls.push(a[0]);
    while(crnt < n-1) {
        if (((a[crnt + 2]) < (a[crnt + 1])) && (crnt + 2 < n-1)) {
            ls.push(a[crnt + 2]);
            ls.push(a[crnt + 1]);
            ls.push(a[crnt + 3]);
            crnt = crnt + 3;
        }else {
            ls.push(a[crnt+1]);
            crnt++;
        }
    }

    while (ls.size() > 0) {
        cout << ls.front() << " ";
        ls.pop();
    }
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