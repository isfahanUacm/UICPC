#include <bits/stdc++.h>

using namespace std;

#define int long long
#define FastIO ios::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define FOR(i,aaaa,bbbb) for(int i=aaaa;i<=bbbb;i++)
#define FORR(i,aaaa,bbbb) for(int i=aaaa;i>=bbbb;i--)
#define pb push_back
#define ALL(v) v.begin(),v.end()
#define lg 31
#define mxn 100005
#define mxa 1000006
const long long inf=LLONG_MAX/5;

signed main(){
    FastIO
    int n, k;
    cin>>n>>k;
    int a[n+1];
    FOR(i,1,n) cin>>a[i];
    vector<int> v;
    FOR(i,k/2+1,n-(k/2)) v.push_back(a[i]);
    if (k%2){
        reverse(ALL(v));
        v.pop_back();
    }
    for (auto i:v) cout<<i<<" ";
}