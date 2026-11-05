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

    int n;
    int m;
    cin >> n >> m;
    vector<int> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    vector<int> b(m);
    for(int i=0;i<m;i++){
        cin >> b[i];
    }
    int i =0;
    int j=0;
    int ans=0;
   while (i < n && j < m) {
    if (a[i] < b[j]) {
        i++;
    } else if (a[i] > b[j]) {
        j++;
    } else {
        int val = a[i];
        int cnt1 = 0, cnt2 = 0;

        while (i < n && a[i] == val) { cnt1++; i++; }
        while (j < m && b[j] == val) { cnt2++; j++; }

        ans += cnt1 * cnt2;
    }
}
    cout << ans << endl;
}