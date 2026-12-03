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
int ar[MAXN];
int main()
{
    fast int tt;
    cin >> tt;
    while (tt--)
    {
        int n, m;
        cin >> n >> m;
        int a[n];
        for (int i = 0; i < n; i++)
            cin >> a[i];
        int b[n][31];
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < 31; j++)
            {
                b[i][j] = 0;
            }
        }
        for (int i = 0; i < n; i++)
        {
            int cnt = a[i], pnt = 0;
            vector<int> temp;
            while (cnt > 0)
            {
                temp.pb(cnt % 2);
                cnt /= 2;
            }
            for (int j = 0; j < temp.size(); j++)
                b[i][j] = temp[j];
        }
        /*for (int i = 0; i < n; i++)
        {
            for (int j = 30; j >= 0; j--)
            {
                cout << b[i][j] << ' ';
            }
            cout << endl;
        }*/
        vector<int> v;
        vector<int> c(31, 0);
        vector<int> lasti(31, 1);
        for (int j = 0; j < 31; j++)
        {
            for (int i = 0; i < n; i++)
            {
                lasti[j] &= b[i][j];
            }
        }
        for (int j = 0; j < 31; j++)
        {
            int flag = 0;
            for (int i = 0; i < n - 1; i++)
            {
                if (b[i][j] != b[i + 1][j])
                    flag = 1;
            }
            if (flag == 0)
                continue;
            c[j] = 1;
            for (int i = 0; i < n; i++)
                if (b[i][j] == 0)
                    v.pb(i);
        }
        sort(v.begin(), v.end());
        v.erase(unique(all(v)), v.end());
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
        for (int i = 1; i < v.size(); i++)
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
            int num[31];
            for (int i = 0; i < 31; i++)
                num[i] = 0;
            int cnt = x, pnt = 0;
            vector<int> temp;
            while (cnt > 0)
            {
                temp.pb(cnt % 2);
                cnt /= 2;
            }
            for (int j = 0; j < temp.size(); j++)
                num[j] = temp[j];
            int flag = 0, flag1 = 0;
            for (int i = 0; i < 31; i++)
            {
                if (num[i] == 0 && c[i] == 1)
                    flag = 1;
                if (num[i] == 1 && c[i] == 0 && lasti[i]==0) {
                    flag1 = 1;
                }
            }
            if (flag == 1)
            {
                cout << -1 << endl;
            }
            else if (flag1 == 1) {
                cout << ceil(n/m) << endl;
            }
            else
            {
                cout << sum << endl;
            }
        }
    }
}