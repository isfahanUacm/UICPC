#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define F first
#define S second
#define pii pair<int, int>
#define piii pair<char, int>
#define pld pair<long double, long double>
#define vi vector<int>
#define vii vector<pii>
#define pb push_back
#define pf push_front
#define ins insert
#define pbd pop_back
#define all(x) x.begin(), x.end()
#define sz(x) (int)x.size()
#define wall cout << '\n' \
                  << "--------------------------------" << '\n';
#define fast                          \
    ios_base::sync_with_stdio(false); \
    cin.tie(0);                       \
    cout.tie(0);
#define filin                          \
    freopen("problem.in", "r", stdin); \
    freopen("problem.out", "w", stdout);
#define num_of_zero __builtin_ctzll
const int L = 20;
const int N = 5e5 + 10;
int main() {
    int tt;
    cin >> tt;
    while (tt--) {
        int n;
        cin >> n;
        vector<int> pw;
        for (int i = 0; i <= L; i++) {
            if (n & (1 << i))
                 pw.pb(i);
        }
        reverse(all(pw));
        vector<int> ans;
        if (sz(pw) == 1) {
            ans.resize((max(3, n)));
            ans[0] = 1;
            ans[1] = n;
            ans[2] = 2;
            for (int i = 3; i < n; i++) {
                ans[i] = i;
            }
        }
        else {
            ans.pb(n);
            int cur = n;
            bool flag = false;
            if (sz(pw) == 2 && n % 2)
                flag = true;
            while (!pw.empty()) {
                cur -= (1 << pw.back());
                for (int i = (sz(pw) == 1 ? 1 : 0); i < (1 << pw.back()); i++) {
                    ans.pb(cur + i);
                }
                pw.pop_back();
            }
            int pos = 0;
            for (int i = n - 1; i >= 0; i--) {
                if ((ans[0] | (ans[i])) == ans[0]) {
                    swap(ans[n-1], ans[i]);
                    pos = i;
                    break;
                }
            }
            if (flag && n != 3) {
                swap(ans[pos], ans[pos + 1]);
            }
        }
        for (int i = 0; i < n; i++)
            cout << ans[i] << " ";
        cout << '\n';
    }
}