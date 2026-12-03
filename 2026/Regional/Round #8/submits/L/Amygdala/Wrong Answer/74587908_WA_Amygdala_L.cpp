#include <bits/stdc++.h>
using namespace std;

#define int long long
#define endl '\n'
#define F first
#define S second
#define pb push_back
#define pii pair<int,int>
#define vi vector <int>
#define all(x) x.begin(),x.end()

const int N = 1e6+9 , INF = 1e18 , mod=1e9+7;
int a[N];

map<int , vector<pii>> vec;

int32_t main() {
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    int T=1;
    cin >> T;
    while(T--) {
        int n , m;
        cin >> n >> m;
        vec.clear();
        for(int i=0 ; i<n ; i++){
            cin>>a[i];
        }
        vec[a[0]].pb({0 , 0});
        for(int i=1 ; i<n ; i++){
            if(a[i]==a[i-1]){
                vec[a[i]].back().S++;
            }
            else{
                vec[a[i]].pb({i , i});
            }
        }

        int diff=0;
        for(int i=32 ; i>=0 ; i--){
            int sum=0;

            for(int j=0; j<n ; j++){
                sum+=((a[j]&(1<<i))!=0);

            }
            diff*=2;
            if(sum!=n && sum!=0){
                diff++;
            }
        }
        int q;
        cin >> q;
        while(q--){
            int x;
            cin >> x;
            if(n==1){
                cout << 0 << endl;
                continue;
            }
            if((x&diff)!=diff){
                cout << -1 << endl;
                continue;
            }
            int val=(x|a[0]);
            //cout << val << endl;
            if(!vec.contains(val)){
                cout << (n/m)+(n%m!=0) << endl;
                continue;
            }
            int cur=-1 , ans=0;
            for(int i=0 ; i<vec[val].size() ; i++){
                int l=vec[val][i].F , r=vec[val][i].S;
                //cout << l << ' ' << r << endl;
                if(cur >= l-1){
                    cur=max(cur , r);
                }
                else{
                    //cout << ((l-cur-1)/m) + ((l-cur-1)%m != 0) << endl;
                    ans+=((l-cur-1)/m) + ((l-cur-1)%m != 0);
                    cur=max(r , cur+((((l-cur-1)/m) + ((l-cur-1)%m != 0))*m));

                }
            }
            if(cur < n-1){
                ans+=((n-cur-1)/m) + ((n-cur-1)%m != 0);
            }
            cout << ans << endl;

        }

    }

}
