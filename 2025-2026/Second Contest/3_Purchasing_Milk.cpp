#include<bits/stdc++.h>
using namespace std;
#define int long long

int n,q,mi[32];

int min(int x,int y){ if(x < y) return x; return y; }

signed main(){
    cin>>n>>q;
    int nn=min(n,31);
    mi[0]=100000000000;
    for(int i=1;i<=n;i++){
        int a;
        cin>>a;
        if(i <= 31){
            mi[i]=a;
            mi[i]=min(mi[i-1]*2,mi[i]);
        }
    }
    while(q--){
        int x;
        cin>>x;
        int ans=1000000000000000,i=nn+1,c=0;
        while(--i){
            int t=x/(1<<(i-1));
            c+=t*mi[i];
            x-=(t*(1<<(i-1)));
            if(x==0){
                ans=min(ans,c);
            }else{
                ans=min(ans,c+mi[i]);
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}
