#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using ld = long double;
using pii = pair<int, int>;
using tii = tuple<int, int, int>;
using pll = pair<long long, long long>;
using ull = unsigned long long;
#define ff first
#define all(x) (x).begin(), (x).end()
#define ss second
#define MP make_pair
#define pb push_back
#define pf push_front
#define sz(x) (int)x.size()
#define MOD ((ll)1e9 + 7)
#define set_dec(x) cout << fixed << setprecision(x);
#define endl '\n'
#define filin                          \
    freopen("problem.in", "r", stdin); \
    freopen("problem.out", "w", stdout);
#define fast                          \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);

const int MAXN = 200005;
int main()
{
    fast int tt;
    cin >> tt;
    while (tt--)
    {
        int n, x;
        cin >> n >> x;
        unordered_map<int, int> mp;
        vector<int> ar(n);
        for (int i = 0; i < n; i++)
            cin >> ar[i];
        vector<int> v = ar;
        sort(all(v));
        for (int i = 0; i < n; i++)
            mp[v[i]] = i;
        ll res = 0;
        for (int i = 0; i < n; i++)
        {
            if (mp[ar[i]] < x)
            {
                res &= ar[i];
            }
            else
            {
                res |= ar[i];
            }
        }
        cout << res << endl;
    }
}