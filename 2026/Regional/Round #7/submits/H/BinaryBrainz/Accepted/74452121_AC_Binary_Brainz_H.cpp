#include <bits/stdc++.h>

using namespace std;

#define ll long long

const ll N = 1e6 + 6;
vector<ll> spf(N);
vector<ll> prime;

void solve() {
    ll n,a,b;
    cin>>n>>a>>b;
    vector<ll> v(n);
    for (int i = 0; i < n; i++)
        cin>>v[i];
    map<ll,vector<pair<ll,ll>>> mp;
    for (int i=0; i<n; i++) {
        if (mp.contains(v[i]))
            continue;
        if (v[i]==1)
            continue;
        ll temp=v[i];
        while (temp!=1) {
            ll p=spf[temp];
            ll cnt=0;
            while (temp%p==0)
            {
                temp/=p;
                cnt++;
            }
            mp[v[i]].emplace_back(p,cnt);
        }
    }
    vector<pair<ll,ll>>cost(n);
    vector<bool> flag(n,false);
    ll ansa=0, ansb=0;
    ll ans=0;
    for (int i=0; i<n; i++) {
        if (v[i]==1) {
            ansa++;
            ansb++;
            continue;
        }
        for (auto x:mp[v[i]])
        {
            if (x.first == 2)
                cost[i].first+=x.second*2;
            else
                cost[i].second+=x.second*x.first;
        }
        if (cost[i].first==0)
        {
            flag[i]=true;
            ansb++;
            continue;
        }
        if (cost[i].second==0)
        {
            flag[i]=false;
            ansa++;
            continue;
        }
        if (cost[i].first<cost[i].second)
        {
            flag[i]=true;
            ansb++;
            ans+=cost[i].first;
        }
        else
        {
            flag[i]=false;
            ansa++;
            ans+=cost[i].second;
        }
    }
    if (ansa<a)
    {
        vector<pair<ll,ll>> changes;
        for (int i=0; i<n; i++)
        {
            if (flag[i]&&cost[i].second>0)
            {
                changes.emplace_back(cost[i].second-cost[i].first,i);
            }
        }
        sort(changes.begin(),changes.end());
        for (auto [d,i]:changes) {
            if (ansa>=a)
                break;
            flag[i]=false;
            ansa++;
            ansb--;
            ans+=d;
        }
    }
    if (ansb<b)
    {
        vector<pair<ll,ll>> changes;
        for (int i=0; i<n; i++) {
            if (!flag[i]&&cost[i].first>0)
            {
                changes.emplace_back(cost[i].first-cost[i].second,i);
            }
        }
        sort(changes.begin(),changes.end());
        for (auto [d,i]:changes) {
            if (ansb>=b)
                break;
            flag[i]=true;
            ansb++;
            ansa--;
            ans+=d;
        }
    }

    cout << ans;
}

int main() {
    cin.tie(nullptr);
    ios_base::sync_with_stdio(false);

    for (int i = 2; i < N; i++) {
        if (spf[i] == 0) {
            for (int j = i; j < N; j += i) {
                if (spf[j] == 0)
                    spf[j] = i;
            }
        }
    }

    for (int i = 2; i < N; i++) {
        if (spf[i] == i)
            prime.push_back(i);
    }

    int T;
    cin >> T;

    while (T--) {
        solve();
        cout << '\n';
    }

    return 0;
}