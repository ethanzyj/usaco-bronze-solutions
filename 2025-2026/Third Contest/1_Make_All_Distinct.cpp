#include<bits/stdc++.h>
using namespace std;
#define int long long

int t,n,k,x;
signed main(){
	cin>>t;
	while(t--){
        cin>>n>>k;
        vector<int> g[200005];
        int kk=abs(k);
        for(int i=1;i<=n;i++){
            cin>>x;
            g[x%k].push_back(x/k);
        }
        int ans=0;
        for(int i=0;i<kk;i++){
            sort(g[i].begin(),g[i].end());
            int mx=-200005;
            for(int x:g[i]){
                if(x <= mx){
                    ans=ans+mx+1-x;
                    mx++;
                }
                else mx=x;
            }
        }
        cout<<ans<<endl;
	}
	return 0;
}
