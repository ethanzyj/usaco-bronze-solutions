#include<bits/stdc++.h>
using namespace std;
#define int long long

const int mod=1e9+7;
int t,sum,a[200005];
signed main(){
    cin>>t;
    a[0]=1,sum=1;
    for(int i=1;i<=200000;i++){
        a[i]=sum+2;
        a[i]%=mod;
        sum+=a[i];
        sum%=mod;
    }
    while(t--){
        string s;
        cin>>s;
        int ans=0;
        int n=s.size();
        for(int i=0;i<n;i++){
            if(s[i]>='2' && s[i]<='9'){
                int now=s[i]-'0';
                if(now%2 == 0) s[i]='0';
                else s[i]='1';
                ans=1;
            }
        }
        reverse(s.begin(),s.end());
        for(int i=0;i<n;i++){
            if(s[i] == '1'){
                ans+=a[i];
                ans%=mod;
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}
