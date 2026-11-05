#include <bits/stdc++.h>
using namespace std;

#define int  long long
#define ld long double
#define endl '\n'
#define all(x) (x).begin(), (x).end()
#define pb push_back
#define F first
#define S second

signed  main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,m;
    cin >> n >> m;
    vector<int> a(n);
    for(int i = 0; i < n; i++) {
        cin >> a[i];
    }
    sort(a.begin(),a.end());
    int sum=0;
    int i=0;
    int count=0;
    while(count<m){
        if(a[i]>=0) break;
        sum+=(-a[i]);
        i+=1;
        count+=1;
    }
    cout<<sum;
}