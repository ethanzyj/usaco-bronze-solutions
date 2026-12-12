#include<bits/stdc++.h>
using namespace std;
#define int long long

int n,k,t;
signed main(){
	cin>>t>>k;
	while(t--){
		string s,ans="";
		cin>>n>>s;
		bool f=0;
		for(int i=n-1;i>=0;i--){
			if(f){
				if(s[i] == 'M') ans='O'+ans;
				else ans='M'+ans;
			}else ans=s[i]+ans;
			if(ans[0] == 'O') f=!f;
		}
		cout<<"YES"<<endl;
		if(k) cout<<ans<<endl;
	}
	return 0;
}
