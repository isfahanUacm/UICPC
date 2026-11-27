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
    vector<pair<ll , ll>> cost(n);
    for(int i=0;i<n;i++) {
        for (auto x : mp[v[i]]) {
            if (x.first == 2) {
                cost[i].first += x.second * 2;
            }
            else {
                cost[i].second += x.second * x.first;
            }
        }
    }
    vector<bool> flag(n);
    ll ansa = 0 , ansb = 0;
    ll ans = 0;
    for(int i=0;i<n;i++) {
        if (cost[i].first < cost[i].second) {
            flag[i] = true;
            ansb++;
            ans += cost[i].first;
        }
        else {
            flag[i] = false;
            ansa++;
            ans += cost[i].second;
        }
    }
    if (ansb >= b && ansa >= a) {
        cout << ans;
        return;
    }
    if (ansa < a) {
        sort(cost.begin(), cost.end() , [](auto &x , auto &y){
            return x.second < y.second;
        });
        for(int i=0;i<n && ansa < a;i++) {
            if (flag[i] == true) {
                flag[i] = false;
                ansa++;
                ans -= cost[i].first;
                ans += cost[i].second;
            }
        }
    }
    else {
        sort(cost.begin(), cost.end());
        for(int i=0;i<n && ansb < b;i++) {
            if (flag[i] == false) {
                flag[i] = true;
                ansb++;
                ansa--;
                ans += cost[i].first;
                ans -= cost[i].second;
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