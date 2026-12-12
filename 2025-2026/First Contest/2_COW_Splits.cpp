#include<bits/stdc++.h>
using namespace std;
#define int long long

int t,k,n,ans[300005];
string s;
signed main(){
    cin>>t>>k;
    while(t--){
        cin>>n>>s;
        if(n%2 == 1){
            cout<<-1<<endl;
            continue;
        }
        bool f=1;
        int half=n*3/2;
        for(int i=0;i<half;i++){
            if(s[i] != s[i+half]) f=0;
        }
        if(f){
            cout<<1<<endl;
            for(int i=1;i<=(n*3);i++) cout<<1<<' ';
        }else{
            cout<<2<<endl;
            memset(ans,0,sizeof(ans));
            for(int i=0;i<half;i+=3){
                for(int j=0;j<3;j++){
                    for(int l=0;l<3;l++){
                        if(s[i+j] != s[half+i+l]) continue;
                        string a="",b="";
                        for(int x=0;x<3;x++){
                            if(x != j) a+=s[i+x];
                            if(x != l) b+=s[half+i+x];
                        }
                        if(a == b){
                            ans[i+j]=ans[half+i+l]=1;
                            break;
                        }
                    }
                    if(ans[i] || ans[i+1] || ans[i+2]) break;
                }
            }
            for(int i=0;i<(n*3);i++){
                if(ans[i] == 1) cout<<1<<' ';
                else cout<<2<<' ';
            }
        }
        cout<<endl;
    }
    return 0;
}
