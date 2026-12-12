#include<bits/stdc++.h>
using namespace std;
#define int long long

int a,b,ca,cb,fa,t;
signed main(){
    cin>>t;
    while(t--){
        cin>>a>>b>>ca>>cb>>fa;
        a+=(b/cb*ca);
        b%=cb;
        if(a >= fa) cout<<0<<endl;
        else{
            if(cb < ca) cout<<(fa-a-1)+(cb-b)<<endl;
            else{
                if((fa-a)%ca == 0){
        			cout<<(fa-a)/ca*cb-b+ca-1<<endl;
    			}
        		else{
        			int ans=((fa-a)/ca+1)*cb-b;
        			ans+=(fa-a)-(ans+b-1)/cb*ca-1;
        			cout<<ans<<endl;
    			}	
            }
        }
    }
    return 0;
}
