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
const int maxn = 2e5 + 5;
const int MAXN = 1e6 + 3;
ll H[MAXN];
ll K[MAXN];
ll F[MAXN];
ll prm[MAXN];

void prep()
{
    H[2] = 1;
    for (int i = 2; i < MAXN; i++)
    {
        if (prm[i])
        {
            if (i == 2)
            {
                H[i] = 1;
            }
            else
                K[i] = i;
        }
        int ft = 0;
        for (int j = 0; j <= 20; j++)
        {
            if ((1LL << j) & i)
            {
                ft = j;
                H[i] = j * 2;
                break;
            }
        }
        if (F[i])
            K[i] = K[i / (F[i])] + F[i];
        int k = i;
        if (prm[i])
            while (k + i < MAXN)
            {
                k += i;
                prm[k] = 0;
                if (i != 2)
                    F[k] = i;
            }
    }
}
int main()
{

    fill(prm, prm + MAXN - 1, 1);
    prep();
    int tt;
    cin >> tt;
    while (tt--)
    {
        int n, a, b;
        cin >> n >> a >> b;
        vector<pair<ll, pair<ll, ll>>> tup(n);
        for (int i = 0; i < n; i++)
        {
            int ar;
            cin >> ar;
            tup[i] = {abs(H[ar] - K[ar]), {H[ar], K[ar]}};
        }
        sort(all(tup));
        reverse(all(tup));
        int sa = 0, sb = 0;
        ll ans = 0;
        for (int i = 0; i < n; i++)
        {
            if (sa == a + (n - (a + b)))
            {
                ans += tup[i].ss.ff;
            }
            else if (sb == b + (n - (a + b)))
            {
                ans += tup[i].ss.ss;
            }
            else
            {
                ans += min(tup[i].ss.ff, tup[i].ss.ss);
                if (min(tup[i].ss.ff, tup[i].ss.ss) == tup[i].ss.ff)
                    sb++;
                else
                    sa++;
            }
        }
        cout << ans << endl;
    }
}
