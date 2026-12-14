#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
#define endl '\n'
#define all(x) (x).begin(), (x).end()
#define pb push_back
#define F first
#define S second

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin>>n;
    int k;
    cin>>k;
    string s;
    cin>>s;
    string ans=s;
    for(int i =0;i<n;i++){
        int cur=s[i]-'a';
        int max_step=max(cur,25-cur);
        if(k==0){
            ans[i]=s[i];
            continue;
        }
        int use=(int)min<long long >(k,max_step);
        if(25-cur>=use){
            ans[i]=char('a'+cur+use);
        }
        else{
            ans[i]=char('a'+cur-use);
        }
        k-=use;
    }
    if (k>0){
        cout<<-1<<'\n';
    }
    else{
        cout<<ans<<'\n';
    }
return 0;
    
}