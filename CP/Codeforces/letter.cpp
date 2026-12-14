#include <bits/stdc++.h>
using namespace std;

#define int long long
#define ld long double
#define endl '\n'
#define all(x) (x).begin(), (x).end()
#define pb push_back
#define F first
#define S second

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int m;
    int n;
    cin>>n>>m;
    vector<int>v1(n);
    for(int i=0;i<n;i++){
        cin>>v1[i];
    }
    vector<int>v2(m);
    for(int i=0;i<m;i++){
        cin>>v2[i];
    }
    vector<int>prefix(n);
    for(int i=0;i<n;i++){
        prefix[i]=v1[i];
        if(i>0)prefix[i]+=prefix[i-1];
    }
    int i=0;
    int j=0;
    while(j<m){
        if(v2[j]<=prefix[i]){
            cout<<i+1<<" ";
            cout<<v2[j]-((i>0)?prefix[i-1]:0)<<endl;
            j++;
        }
        else{
            i++;
        }
    }
}

