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
deque<int> ans;
deque<int> v;
void solve(){
    if (v.size()==0) return;
    if (v.size()==1){
        ans.push_back(v[0]);
        return;
    }
    if (v.size()==2){
        ans.push_back(v[0]);
        ans.push_back(v[1]);
        return;
    }
    if (v.size()==3){
        ans.push_back(v[0]);
        ans.push_back(v[1]);
        ans.push_back(v[2]);
        return;
    }
    if (v.size()==4){
        ans.push_back(v[0]);
        ans.push_back(min(v[1],v[2]));
        ans.push_back(max(v[1],v[2]));
        ans.push_back(v[3]);
        return;
    }
    ans.push_back(v[0]);
    // deque<int> ans1;
    // for (int i=0;i<v.size();i+=2){
    //     ans1.push_back(v[i]);
    // }
    // for (int i=v.size()-1+(v.size()%2==0?0:-1);i>=0;i-=2){
    //     ans1.push_back(v[i]);
    // }
    // cout<<"::: \n";
    // for (auto i:ans1) cout<<i<<" ";
    // cout<<"\n";
    v.pop_front();
    // cout<<"??? \n";
    // for (auto i:v) cout<<i<<" ";
    // cout<<"\n";
    // cout<<"!!! \n";
    // for (auto i:ans) cout<<i<<" ";
    // cout<<"\n";
    if (v[0]<=v[1]){
        // ans.push_back(v[0]);
        // v.pop_front();
        solve();
    } else{
        ans.push_back(v[1]);
        ans.push_back(v[0]);
        v.pop_front();
        v.pop_front();
        solve();
    }
    // cout<<"!!!!!!!!!!! \n";
    // for (auto i:ans) cout<<i<<" ";
    // cout<<"\n";
    // bool flg=0;
    // FOR(i,0,ans.size()-1){
    //     if (ans1[i]<ans[i]){
    //         flg=1;
    //         break;
    //     }
    //     else if (ans[i]<ans1[i]) break;
    // }
    // if (flg){
    //     FOR(i,0,ans.size()-1){
    //         ans[i]=ans1[i];
    //     }
    // }
}

signed main(){
    FastIO
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        FOR(i,1,n){
            int x;cin>>x;
            v.push_back(x);
        }
        solve();
        for (auto i:ans) cout<<i<<" ";
        cout<<"\n";
        v.clear();
        ans.clear();
    }
}