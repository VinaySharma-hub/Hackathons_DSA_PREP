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
    cin >> n;
    vector<int>sum(1000100,0);
    int cnt=0;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        sum[x]++;
        
    }
    for(int i=0;i<1000100;i++){
      sum[i+1]+=sum[i]/2;
      sum[i]=sum[i]%2;
      cnt+=sum[i];
    }
    cout<<cnt<<endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();
    

    return 0;
}