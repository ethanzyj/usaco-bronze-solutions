#include<bits/stdc++.h>
using namespace std;
#define int long long

int n,q,x,y,z,xy[1005][1005],xz[1005][1005],yz[1005][1005],ans;
signed main(){
    cin>>n>>q;
    while(q--){
        cin>>x>>y>>z;
        xy[x][y]++;
        if(xy[x][y] == n) ans++;
        xz[x][z]++;
        if(xz[x][z] == n) ans++;
        yz[y][z]++;
        if(yz[y][z] == n) ans++;
        cout<<ans<<endl;
    }
    return 0;
}
