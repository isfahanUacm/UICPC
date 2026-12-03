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
    int n, k;
    cin >> n >> k;
    int a[n];
    for (int i = 0; i < n; i++)
        cin >> a[i];
    if (k % 2 == 0)
    {
        for (int i = k / 2; i < n - k / 2; i++)
            cout << a[i] << ' ';
        cout << endl;
    }
    if (k % 2 == 1)
    {
        for (int i = n - (k / 2) - 1; i >= (k / 2) + 1; i--)
        {
            cout << a[i] << ' ';
        }
        cout << endl;
    }
}