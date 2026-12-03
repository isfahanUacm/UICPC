#include <bits/stdc++.h>

using namespace std;

// IN THE NAME OF GOD

# define ll long long
#define ilp(x,y) for(int i = x; i < y; i++)

void solve() {
    int n;
    cin >> n;
    string s;
    vector<int> edge[n];
    for(int i = 0; i < n; i++) {
        cin >> s;
        for(int j = 0; j < n; j++) {
            if (s[j] == '1') {
                edge[i].push_back(j);
            }
            else if (s[j] == '?') {
                edge[i].push_back(j);
                edge[j].push_back(i);
            }
        }
    }

    queue<int> q;
    q.push(0);
    vector<bool> visited(n, false);
    visited[0] = true;
    int visit = n - 1;
    vector<pair<int, int>> ans;
    while(!q.empty()) {
        int v = q.front();
        q.pop();
        for (auto x : edge[v]) {
            if (visited[x] == false) {
                ans.push_back({v, x});
                q.push(x);
                visited[x] = true;
                visit --;
            }
        }
    }
    if (visit != 0) {
        cout << "No";
        return;
    }
    cout << "Yes\n";
    int size = (int)ans.size();
    for (int i = size - 1; i >= 0; i--) {
        cout << ans[i].first + 1 << " " << ans[i].second + 1;
        if (i) {
            cout << "\n";
        }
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