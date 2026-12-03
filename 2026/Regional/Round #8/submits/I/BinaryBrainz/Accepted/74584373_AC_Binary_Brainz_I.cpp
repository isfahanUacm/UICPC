#include <bits/stdc++.h>

using namespace std;

// IN THE NAME OF GOD

void solve() {
    int n , k;
    cin >> n >> k;
    vector<int> v(n);
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }
    int index = k / 2;
    if (k % 2) {
        index++;

        for (int i = n - (k / 2) - 1 ; i >= index; i--) {
            cout << v[i] << " ";
        }
        return;
    }

    for (int i = index; i < n - (k / 2); i++) {
        cout << v[i] << " ";
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int T = 1;
    //cin >> T;
    while (T--) {
        solve();
        if (T)
            cout << endl;
    }
}