#include <bits/stdc++.h>

using namespace std;

#define int long long
#define FastIO ios::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define FOR(i,aaaa,bbbb) for(int i=aaaa;i<=bbbb;i++)
#define FORR(i,aaaa,bbbb) for(int i=aaaa;i>=bbbb;i--)
#define pb push_back
#define ALL(v) v.begin(),v.end()
#define lg 31
#define mxn 10005
#define mxa 1000006
const long long inf=LLONG_MAX/5;

signed main(){
    FastIO
    int tc;
    cin>>tc;
    while(tc--){
        int n, m;
        cin>>n>>m;
        bool eq=1;
        int X, orr=0, andd=(1ll<<32)-1;
        int a[n+1]={};
        FOR(i,1,n){
            cin>>a[i];
            orr|=a[i];
            andd&=a[i];
            if (i>1&&a[i]!=a[i-1]) eq=0;
        }
        X=(andd^orr);
        vector<int> v;
        FOR(i,1,n){
            if ((a[i]|X)>a[i]){
                v.push_back(i);
            }
        }
        int ans, lst;
        if (eq) goto hell;
        ans=1;
        lst=v[0];
        FOR(i,1,v.size()-1){
            if (v[i]-lst+1>m){
                ans++;
                lst=v[i];
            }
        }
        hell:;
        int q;cin>>q;
        while (q--){
            int x;
            cin>>x;
            if (eq){
                cout<<"0\n";
                continue;
            }
            bool flg=0;
            FOR(i,0,29) if((1ll<<i) & X){
                if (!((1ll<<i) & x)){
                    flg=1;
                    break;
                }
            }
            if (flg){
                cout<<"-1\n";
                continue;
            }
            FOR(i,0,29){
                if ((1ll<<i) & (x&X)) continue;
                if ((1ll<<i) & x){
                    if ((1ll<<i) & andd) continue;
                    else{
                        if (eq) cout<<"0\n";
                        else cout<<((n+m-1)/m)<<"\n";
                        flg=1;
                        break;
                    }
                }
            }
            if (!flg) cout<<(ans)<<"\n";
        }
    }
}