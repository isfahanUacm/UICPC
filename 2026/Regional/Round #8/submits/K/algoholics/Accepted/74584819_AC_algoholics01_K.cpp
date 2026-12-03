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
    int tc;
    cin>>tc;
    while(tc--){
        int n, x;
        cin>>n>>x;
        int a[n+1]={};
        FOR(i,1,n) cin>>a[i];
        int ans=0;
        FOR(i,x+1,n){
            ans|=a[i];
        }
        cout<<ans<<"\n";
    }
}