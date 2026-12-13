#include<bits/stdc++.h>
using namespace std;
#define int long long

int t,n;
int fir[]={0,45,445,4445,44445,444445,4444445,44444445,444444445,4444444445};
int sec[]={0,50,500,5000,50000,500000,5000000,50000000,500000000,5000000000};  
signed main(){
    cin>>t;
    while(t--){
        cin>>n;
        int ans=0;
        for(int i=1;i<10;i++){
            if(n < fir[i]) break;
            if(n >= sec[i]) ans+=(sec[i]-fir[i]);
            else ans+=(n-fir[i]+1);
        }
        cout<<ans<<endl;
    }
    return 0;
}
