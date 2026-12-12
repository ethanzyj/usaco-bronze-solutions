#include<bits/stdc++.h>
using namespace std;
#define int long long

int n,k,mp[25][25][25];

signed main(){
    cin>>n>>k;
    for(int i=1;i<=k;i++){
        int x,y,z;
        cin>>x>>y>>z;
        x--,y--,z--;
        mp[x][min(y,z)][max(y,z)]++;
    }
    int ans=0,cnt=0;
    for(int i=0;i<(1<<n);i++){
        int tmp=0;
        for(int l=0;l<n;l++){
            if((bool)((1<<l)&i) == 0) continue;
            for(int r=0;r<n;r++){
                if((bool)((1<<r)&i) == 1) continue;
                for(int k=0;k<n;k++){
                    if((bool)((1<<k)&i) == 1) continue;
                    tmp+=mp[l][r][k];
                }
            }
        }
        if(tmp == ans) cnt++;
        else if(tmp > ans){
            ans=tmp;
            cnt=1;
        }
    }
    cout<<ans<<' '<<cnt;
    return 0;
}
