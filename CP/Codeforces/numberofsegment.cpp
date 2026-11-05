#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    ll s;
    cin >> n >> s;

    vector<ll> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    ll sum = 0;
    ll ans = 0;
    int j = 0;

    for (int i = 0; i < n; i++) {
        // Expand the right pointer until the sum is at least s
        while (j < n && sum < s) {
            sum += a[j];
            j++;
        }

        // If we found a valid segment ending at j-1,
        // then all segments starting at i and ending at j-1 ... n-1 are valid.
        if (sum >= s) {
            ans += (n - j + 1);
        }

        // Shrink the window from the left for the next iteration
        sum -= a[i];
    }

    cout << ans << endl;
    return 0;
}