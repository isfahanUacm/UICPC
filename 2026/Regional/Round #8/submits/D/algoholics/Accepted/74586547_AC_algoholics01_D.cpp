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

vector<int> adj[mxn];
vector<int> ans, ans1;
bool mrk[mxn];
int n, cnt=0;
void DFS(int u){
    // cout<<":: "<<u<<"\n";
    if (cnt==n) return;
    for (auto v:adj[u]){
        if (!mrk[v]){
            ans.push_back(v);
            mrk[v]=1;
            cnt++;
            DFS(v);
            if (cnt==n){
                return;
            }
            cnt--;
            mrk[v]=0;
            ans.pop_back();
        }
    }
}

signed main(){
    FastIO
    int tc;
    cin>>tc;
    while(tc--){
        cin>>n;
        FOR(i,1,n){
            string s;
            cin>>s;
            FOR(j,0,n-1) if (s[j]=='1'||s[j]=='?') adj[i].push_back(j+1); 
        }
        FOR(i,1,n) mrk[i]=0;
        mrk[1]=1;
        cnt=1;
        ans.push_back(1);
        DFS(1);
        FOR(i,1,n) adj[i].clear();
        // cout<<":::: "<<cnt<<"\n";
        if (cnt!=n){
            cout<<"NO\n";
            ans.clear();
            continue;
        } else{
            cout<<"YES\n";
        }
        FOR(i,1,n-1){
            cout<<ans[n-i-1]<<" "<<ans[n-i]<<"\n";
        }
        cout<<"\n";
        ans.clear();
        // for (auto i:ans) cout<<i<<" ";
        // cout<<"\n";
    }
}