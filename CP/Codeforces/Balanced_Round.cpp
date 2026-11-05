#include <bits/stdc++.h>
using namespace std;

#define int long long
#define endl '\n'

void solve() {
    int n, k;
    cin >> n >> k;
    vector<int> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    // 1. Sort the difficulties
    sort(a.begin(), a.end());

    int max_len = 1;
    int curr_len = 1;

    // 2. Find the longest sequence of problems satisfying the condition
    for (int i = 0; i < n - 1; i++) {
        if (a[i + 1] - a[i] <= k) {
            curr_len++;
        } else {
            curr_len = 1;
        }
        max_len = max(max_len, curr_len);
    }

    // 3. Minimum elements to remove = total - longest valid sequence
    cout << n - max_len << endl;
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }
}