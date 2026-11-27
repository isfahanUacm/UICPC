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
int p[N];

int f(int x){
    int res=0;
    while(p[x]!=0){
        res+=p[x];
        x/=p[x];
    }
    return res;
}

int32_t main() {
    //ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    int T=1;
    cin >> T;
    for(int i=2 ; i<N ; i++){
        if(p[i]==0){
            p[i]=i;
            for(int j=i*i ; j<N ; j+=i){
                if(p[j]==0){
                    p[j]=i;
                }
            }
        }
    }
//    for(int i=0 ; i<100 ; i++){
//        cout << p[i] << ' ';
//    }

    while(T--) {
        int n , a , b;
        cin >> n >> a >> b;
        vi veco , vece;
        int ans=0;
        for(int i=0 ; i<n ; i++){
            int x;
            cin >> x;
            if(x==1){
                veco.pb(x);
                vece.pb(x);
                continue;
            }
            int temp=x , cnt=0;
            while(temp%2==0){
                temp/=2;
                cnt+=2;
            }
            temp=f(temp);
            if(temp > cnt){
                if(cnt!=1)ans+=cnt;
                veco.pb(x);
            }
            else{
                if(temp!=1)ans+=temp;
                vece.pb(x);
            }

        }
        vi vec;
        if(vece.size() < a){
            int c=a-vece.size();
            for(int i=0 ; i<veco.size() ; i++){
                int x=veco[i];
                if(x==1){
                    continue;
                }
                int temp=x , cnt=0;
                while(temp%2==0){
                    temp/=2;
                    cnt+=2;
                }
                temp=f(temp);
                if(cnt==1)cnt=0;
                vec.pb(temp-cnt);
            }
            sort(all(vec));
            for(int i=0 ; i<vec.size() && c>0; i++){
                ans+=vec[i];
                c--;
            }
        }
        else if(veco.size() < b){
            int c=b-veco.size();
            for(int i=0 ; i<vece.size() ; i++){
                int x=vece[i];
                if(x==1){
                    continue;
                }
                int temp=x , cnt=0;
                while(temp%2==0){
                    temp/=2;
                    cnt+=2;
                }
                temp=f(temp);
                if(temp==1)temp=0;
                vec.pb(cnt-temp);
            }
            sort(all(vec));
            for(int i=0 ; i<vec.size() && c>0; i++){
                ans+=vec[i];
                c--;
            }
        }
        cout << ans << endl;

    }

}