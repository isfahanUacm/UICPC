#include <iostream>
#include <string>
using namespace std;

int n;
string m[1000];
bool vis[1000];
int a[1000];
int b[1000];
int cnt;
void dfs(int u) {
    vis[u] = true;
    for (int v = 0; v < n; v++) {
        if (vis[v] == false && m[u][v] != '0') {
            dfs(v);
            a[cnt] = u + 1;
            b[cnt] = v + 1;
            cnt++;
        }
    }
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        cin >> n;
        for (int i = 0; i < n; i++) {
            cin >> m[i];
            vis[i] = false;
        }
        cnt = 0;

        dfs(0);

        if (cnt != n - 1) {
            cout << "No" << endl;
        }
        else {
            cout << "Yes" << endl;
            for (int i = 0; i < cnt; i++) {
                cout << a[i] << " " << b[i] << endl;
            }
        }
    }
    return 0;
}