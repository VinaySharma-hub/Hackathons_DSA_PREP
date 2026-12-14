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
    int n,m,k;
    cin >> n >> m >> k;
    vector<int> a(m+1,INT_MAX);
    for(int i=0;i<n;i++){
        int x,y;
        cin >> x >> y;
        a[x] = min(a[x],y);
    }
    int ans = 0;
    for(int i=1;i<=m;i++){
        
            ans+=a[i];
        
    }
    ans=min(ans,k);
    cout << ans << endl;
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    
    solve();
    

    return 0;
}