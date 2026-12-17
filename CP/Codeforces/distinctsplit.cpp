#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

using namespace std;

void solve() {
    int n;
    string s;
    cin >> n >> s;

    // pref[i] = distinct characters in s[0..i]
    // suff[i] = distinct characters in s[i..n-1]
    vector<int> pref(n, 0), suff(n, 0);

    vector<bool> seen_left(26, false);
    int distinct_left = 0;
    for (int i = 0; i < n; ++i) {
        int idx = s[i] - 'a';
        if (!seen_left[idx]) {
            seen_left[idx] = true;
            ++distinct_left;
        }
        pref[i] = distinct_left;
    }

    vector<bool> seen_right(26, false);
    int distinct_right = 0;
    for (int i = n - 1; i >= 0; --i) {
        int idx = s[i] - 'a';
        if (!seen_right[idx]) {
            seen_right[idx] = true;
            ++distinct_right;
        }
        suff[i] = distinct_right;
    }

    // Split after index i (0 <= i < n - 1) so both parts are non-empty
    int ans = 0;
    for (int i = 0; i + 1 < n; ++i) {
        ans = max(ans, pref[i] + suff[i + 1]);
    }

    cout << ans << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}