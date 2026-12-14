#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'
#define all(x) (x).begin(), (x).end()

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<ll> v(n), u(n);
    for (int i = 0; i < n; i++) {
        cin >> v[i];
        u[i] = v[i];
    }

    sort(all(u));

    vector<ll> pref1(n + 1, 0), pref2(n + 1, 0);
    for (int i = 1; i <= n; i++) {
        pref1[i] = pref1[i - 1] + v[i - 1];
        pref2[i] = pref2[i - 1] + u[i - 1];
    }

    int m;
    cin >> m;
    while (m--) {
        int type, l, r;
        cin >> type >> l >> r;

        if (type == 1) {
            cout << (pref1[r] - pref1[l - 1]) << endl;
        } else {
            cout << (pref2[r] - pref2[l - 1]) << endl;
        }
    }

    return 0;
}