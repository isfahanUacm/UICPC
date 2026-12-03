#include <bits/stdc++.h>
#include <assert.h>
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

const int MAXN = 2e5 + 5;
const int L = 20;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        cout << n << endl;
        if (n == 1)
        {
            cout << 1 << endl;
            continue;
        }
        for (int i = 0; i < n - 2; i++)
        {
            cout << i + 2 << " ";
        }
        ll first = 16 * 27 * 25 * 7 * 11 * 13;
        ll second = 1 * 17 * 19 * 23 * 29;
        cout << first << " " << second << endl;
    }
}