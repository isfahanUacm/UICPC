#include <bits/stdc++.h>

using namespace std;

#define ll long long

const ll N = 1e6 + 6;
vector<ll> spf(N);
vector<ll> prime;

void solve() {
    ll n , a , b;
    cin>>n>>a>>b;
    vector<ll> v(n);
    for(int i=0;i<n;i++)
        cin>>v[i];

    map<ll , vector<pair<ll , ll>>> mp;
    for(int i=0;i<n;i++) {
        if (mp.contains(v[i])) {
            continue;
        }
        if (v[i] == spf[v[i]]) {
            mp[v[i]].emplace_back(v[i] , 1);
            continue;
        }
        ll temp = v[i];
        ll ind = lower_bound(prime.begin(), prime.end(), spf[v[i]]) - prime.begin();
        while (temp != 1) {
            int cnt = 0;
            while (temp % prime[ind] == 0) {
                temp /= prime[ind];
                cnt++;
            }
            mp[v[i]].emplace_back(prime[ind], cnt);
            ind++;
        }
    }
    ll ansa = 0 , ansb = 0;
    ll ans = 0;
    vector<pair<pair<ll , ll> , ll>> cost(n);
    for(int i=0;i<n;i++) {
        if (v[i] == 1) {
            cost[i] = {{0 , 0} , 2};
            ansa++;
            ansb++;
        }
        for (auto x : mp[v[i]]) {
            if (x.first == 2) {
                cost[i].first.first += x.second * 2;
            }
            else {
                cost[i].first.second += x.second * x.first;
            }
        }
    }
    for(int i=0;i<n;i++) {
        if (cost[i].second != 2) {
            if (cost[i].first.first < cost[i].first.second) {
                cost[i].second = 1;
                ansb++;
                ans += cost[i].first.first;
            }
            else {
                cost[i].second = 0;
                ansa++;
                ans += cost[i].first.second;
            }
        }
    }
    if (ansb >= b && ansa >= a) {
        cout << ans;
        return;
    }
    if (ansa < a) {
        sort(cost.begin(), cost.end() , [](auto &x , auto &y){
            return x.first.second < y.first.second;
        });
        for(int i=0;i<n && ansa < a;i++) {
            if (cost[i].second == 1) {
                cost[i].second = 0;
                ansa++;
                ans -= cost[i].first.first;
                ans += cost[i].first.second;
            }
        }
    }
    else {
        sort(cost.begin(), cost.end());
        for(int i=0;i<n && ansb < b;i++) {
            if (cost[i].second == 0) {
                cost[i].second = 1;
                ansb++;
                ansa--;
                ans += cost[i].first.first;
                ans -= cost[i].first.second;
            }
        }
    }
    cout << ans;
}

int main() {
    cin.tie(nullptr);
    ios_base::sync_with_stdio(false);

    for (int i = 2; i < N; i++) {
        for (int j = i; j < N; j += i) {
            if (spf[j] == 0) {
                spf[j] = i;
            }
        }
    }
    for (int i = 2; i < N; i++) {
        if (spf[i] == i) {
            prime.push_back(i);
        }
    }
    int T;
    cin >> T;
    while (T--) {
        solve();
        if (T) {
            cout << "\n";
        }
    }
    return 0;
}