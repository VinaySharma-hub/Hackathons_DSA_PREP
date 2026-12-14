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
    vector<int> a(n);
    map<int,int> mp;
    int count=0;
    map<int,int> mp1;
    for(int i=0;i<n;i++) cin>>a[i];
   
   
    for(int i=0;i<n;i++){
        int l=i;
        for(int j=i;j<n;j++){
            if(mp[a[j]]==0){
                mp[a[j]]++;
            }
            else if(mp[a[j]]==1){
                mp[a[j]]++;
                mp1[i+1]=j+1;
                mp.clear();
                count++;
                i=j;
                break;
            }
        }
        if (i==l){
            break;
        }
    }
    if (count == 0) {
    cout << -1 << endl;
} else {
    mp1.rbegin()->second = n; // last segment extends to the last element (1-based n)
    cout << count << endl;
    for (auto it : mp1) {
        cout << it.F << " " << it.S << endl;
    }
}
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();
   

    return 0;
}