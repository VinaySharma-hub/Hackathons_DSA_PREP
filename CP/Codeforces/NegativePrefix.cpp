#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
#define endl '\n'
#define all(x) (x).begin(), (x).end()
#define pb push_back
#define F first
#define S second

void solve() {
    int n;
    cin>>n;
    vector<int>a(n);
    vector<int>l(n);
    vector<int>b;
    for(int i=0;i<n;i++){
        cin>>a[i];
    } 
    for(int i =0;i<n;i++){
        cin>>l[i];
        if(l[i]==0){
            b.push_back(a[i]);
        }
    }
    sort(b.begin(),b.end(),greater<int>());
    int b_num=0;
    for(int i=0;i<n;i++){
        if(l[i]==0){
            a[i]=b[b_num];
            b_num++;
        }
    }
    for(auto x:a){
        cout<<x<<" ";
    }
    cout<<endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t ;
    cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}