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
    int n, k;
    ll q;
    cin >> n >> k >> q;

    vector<ll> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }

    ll result = 0;
    ll streak = 0; // consecutive days with temperature <= q

    for (int i = 0; i < n; ++i) {
        if (a[i] <= q) {
            ++streak;
        } else {
            if (streak >= k) {
                ll ways = streak - k + 1;
                result += ways * (ways + 1) / 2;
            }
            streak = 0;
        }
    }

    // Handle a valid streak that runs all the way to the last day
    if (streak >= k) {
        ll ways = streak - k + 1;
        result += ways * (ways + 1) / 2;
    }

    cout << result << endl;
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