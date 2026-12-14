#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
#define endl '\n'
#define all(x) (x).begin(), (x).end()
#define pb push_back
#define F first
#define S second


void solve(){
    int a,b,c;
    cin>>a>>b>>c;
    
    int sum=a+b+c;
    if(sum%9==0 && min({a,b,c})>=sum/9){
    cout<<"YES"<<endl;
    }
    else{
        cout<<"NO"<<endl;
    }
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--) {
       solve();
    }

    return 0;
}