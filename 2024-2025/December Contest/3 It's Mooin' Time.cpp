#include<bits/stdc++.h>
using namespace std;
#define int long long

int n,f;
string s;
bool fl[20005];
vector<string> ans;

bool check(string t){
    memset(fl,0,sizeof(fl));
    int cnt=0;
    for(int i=0;i<=n-3;i++){
        if(t[0]==s[i] && t[1]==s[i+1] && t[2]==s[i+2] && !fl[i] && !fl[i+1] && !fl[i+2]){
            cnt++;
            fl[i]=fl[i+1]=fl[i+2]=1;
            if(cnt>=f) return 1;
        }
    }
    if(cnt+1==f){
        for(int i=0;i<=n-3;i++){
            if(s[i]==t[0] && !fl[i+2] && s[i+1]==t[2]) return 1;
            if(s[i]==t[0] && !fl[i+1] && s[i+2]==t[2]) return 1;
            if(s[i+1]==t[1] && !fl[i] && s[i+2]==t[2]) return 1;
        }
    }
    return 0;
}

signed main(){
    cin>>n>>f>>s;
    
    for(int i='a';i<='z';i++){
        for(int j='a';j<='z';j++){
            if(i == j) continue;
            string t="";
            t+=i;
            t+=j;
            t+=j;
            if(check(t)) ans.push_back(t);
        }
    }
    sort(ans.begin(),ans.end());

    cout<<ans.size()<<endl;
    for(string asdf:ans) cout<<asdf<<endl;
    return 0;
}
