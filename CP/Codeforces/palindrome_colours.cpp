#include <bits/stdc++.h>
using namespace std;

#define int long long
#define ld long double
#define endl '\n'
#define all(x) (x).begin(), (x).end()
#define pb push_back
#define F first
#define S second

void solve() {
    int n;
    int k ;
    cin>>n>>k;
    string s ;
    cin>>s;
    map<char,int>bro;
    for(int i =0;i<n;i++){
        bro[s[i]]++;
    }
    int count=0;
    for(auto it:bro){
        if(it.second >=2){
         if(it.second%2==0){
             count+=it.second;
        }
        else{
            count+=it.second-1;
        }
        }
    }
    int left=n-count;
    int need=k-(count%k);
    if (left>=need && (count/k)%2==0){
        cout<<count/k+1<<'\n';
    }
    else
        cout<<count/k<<'\n';
    

}


signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}