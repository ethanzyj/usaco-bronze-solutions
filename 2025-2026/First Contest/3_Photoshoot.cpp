#include<bits/stdc++.h>
using namespace std;
#define int long long

int n,k,q,mp[505][505],a[505][505],ans;

int max(int x,int y){ if(x > y) return x; return y; };
int min(int x,int y){ if(x < y) return x; return y; };

signed main(){
    cin>>n>>k>>q;
    while(q--){
        int x,y,w;
        cin>>x>>y>>w;
        int i=max(1,x-k+1);
        for(;i<=x;i++){
            int j=max(1,y-k+1);
            for(;j<=y;j++){
                mp[i][j]+=w;
                mp[i][j]-=a[x][y];
                ans=max(ans,mp[i][j]);
            }   
        }
        cout<<ans<<endl;
        a[x][y]=w;
    }
    return 0;
}
