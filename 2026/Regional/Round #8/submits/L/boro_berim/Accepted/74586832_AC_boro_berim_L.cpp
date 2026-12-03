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

const int N = 1e5 + 9, MOD = 1e9 + 7, SQ = 548, LG = 20, INF = LLONG_MAX;

ll pw(ll a, ll b) { return b == 0 ? 1LL : (pw(a * a, b / 2) * (b % 2 == 0 ? 1LL : a)); }
ll pwm(ll a, ll b) { return b == 0 ? 1LL : (pwm(a * a % MOD, b / 2) % MOD * (b % 2 == 0 ? 1LL : a)) % MOD; }
int main()
{
    fast
    int tt;
    cin >> tt;
    while (tt--)
    {
        int n, m;
        cin >> n >> m;
        vector<int> a(n);
        for (int i = 0; i < n; i++)
            cin >> a[i];

        vector<int> c(31, 0);
        vector<int> lasti(31, 1);
        for (int j = 0; j < 31; j++)
        {
            for (int i = 0; i < n; i++)
            {
                lasti[j] &= ((a[i] >> j) & 1);
            }
        }

        vector<int> need(n, 0);
        for (int j = 0; j < 31; j++)
        {
            int flag = 0;
            for (int i = 0; i < n - 1; i++)
            {
                if (((a[i] >> j) & 1) != ((a[i + 1] >> j) & 1))
                {
                    flag = 1;
                    break;
                }
            }
            if (flag == 0)
                continue;
            c[j] = 1;
            for (int i = 0; i < n; i++)
                if (((a[i] >> j) & 1) == 0)
                    need[i] = 1;
        }

        vector<int> v;
        for (int i = 0; i < n; i++)
            if (need[i])
                v.pb(i);

        if (v.size() == 0)
        {
            int q;
            cin >> q;
            while (q--)
            {
                int x;
                cin >> x;
                cout << 0 << endl;
            }
            continue;
        }

        int last = v[0], sum = 1;
        for (int i = 1; i < (int)v.size(); i++)
        {
            if (v[i] - last >= m)
            {
                sum++;
                last = v[i];
            }
        }

        int q;
        cin >> q;
        while (q--)
        {
            int x;
            cin >> x;
            int flag = 0, flag1 = 0;
            for (int i = 0; i < 31; i++)
            {
                int bit = (x >> i) & 1;
                if (bit == 0 && c[i] == 1)
                    flag = 1;
                if (bit == 1 && c[i] == 0 && lasti[i] == 0)
                    flag1 = 1;
            }
            if (flag == 1)
            {
                cout << -1 << endl;
            }
            else if (flag1 == 1)
            {
                cout << (n + m - 1) / m << endl;
            }
            else
            {
                cout << sum << endl;
            }
        }
    }
}