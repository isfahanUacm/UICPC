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
    int X=2ll*2*2*2*3*3*3*5*5*7*11*13*17*19*23*29;
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        cout<<n<<"\n";
        FOR(i,1,n-1) cout<<i<<" ";
        cout<<X<<"\n";
    }
}