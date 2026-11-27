#include <bits/stdc++.h>

using namespace std;

void solve() {
    string s;
    cin >> s;

    long long sum = 0;
    bool flag = false;
    for (int i = 0; i < s.length(); i++) {
        if (s[i] == '0') {
            if (flag) {
                cout << sum << "\n";
                return;
            }
            flag = false;
            sum ++;
        }
        else if (s[i] == '\\') {
            if (flag) {
                sum ++;
                flag = false;
            }
            else {
                flag = true;
            }
        }
    }
    if (flag) {
        cout << "INVALID\n";
    }
    else {
        cout << sum << "\n";
    }
}

int main() {
    int T;
    cin >> T;
    while (T--) {
        solve();
    }
    return 0;
}