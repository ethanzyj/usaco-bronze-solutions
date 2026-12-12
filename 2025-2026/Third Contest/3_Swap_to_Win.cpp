#include<bits/stdc++.h>
using namespace std;
#define int long long

int t,n,m;
string tar,s[1005];
struct node{
    int num,x,y,w;
};

signed main(){
    cin>>t;
    
    while(t--){
        vector<node> ans;
        cin>>n>>m>>tar;
        for(int i=1;i<=n;i++) cin>>s[i];
        for(int k=0;k<m;k++){
            if(s[1][k]==tar[k]) continue;
            bool f=0;
            for(int j=0;j<m;j++){
                if(s[1][j]==tar[k] && s[1][j]!=tar[j]){
                    swap(s[1][j],s[1][k]);
                    ans.push_back({1,1,j+1,k+1});
                    f=1;
                    break;
                }
            }
            if(f) continue;
            for(int i=2;i<=n;i++){
                for(int j=0;j<m;j++){
                    if(s[i][j]==tar[k]){
                        if(j!=k){
                            swap(s[i][j],s[i][k]);
                            ans.push_back({1,i,j+1,k+1});
                        }
                        swap(s[i][k],s[1][k]);
                        ans.push_back({2,1,i,k+1});
                        f=1;
                        break;
                    }
                }
                if(f) break;
            }
        }
        
        cout<<ans.size()<<endl;
        for(node x:ans){
            cout<<x.num<<' '<<x.x<<' '<<x.y<<' '<<x.w<<endl;
        }
    }
    return 0;
}
