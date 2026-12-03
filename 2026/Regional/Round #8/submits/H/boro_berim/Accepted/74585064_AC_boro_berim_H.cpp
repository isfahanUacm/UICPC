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

const int N = 1e5 + 5;
int a[N];

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }
        if (n == 1 || n == 2)
        {
            for (int i = 0; i < n; i++)
            {
                cout << a[i] << " ";
            }
            continue;
        }
        int index = 0;
        while (index < n)
        {
            cout << a[index] << " ";
            if (index == n - 1)
            {
                index++;
                continue;
            }
            if (index == n - 2 || index == n - 3)
            {
                index++;
                continue;
            }
            if (a[index + 1] <= a[index + 2])
            {
                index++;
                continue;
            }
            if (a[index + 1] > a[index + 2])
            {
                cout << a[index + 2] << " " << a[index + 1] << " ";
                index += 3;
                continue;
            }
        }
        cout << endl;
    }
}