#include <bits/stdc++.h>
using namespace std;

#define int long long
#define endl '\n'

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;
    vector<int> a(n), b(m);
    for (int i = 0; i < n; i++) cin >> a[i];
    for (int i = 0; i < m; i++) cin >> b[i];

    vector<int> ans(m, 0);
    int i = 0;
    int new_count = 0;
    for (int j = 0; j < m; j++) {
        new_count = 0;

        // Count how many NEW elements in 'a' are smaller than current b[j]
        while (i < n && a[i] < b[j]) {
            new_count++;
            i++;
        }

        // Apply your prefix sum idea carefully
        if (j == 0) {
            ans[j] = new_count;
        } else {
            ans[j] = ans[j-1] + new_count; // Prev total + new additions
        }
    }

    for (int j = 0; j < m; j++) {
        cout << ans[j] << " ";
    }
    cout << endl;
}