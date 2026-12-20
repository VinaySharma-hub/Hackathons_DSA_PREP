#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, t;
    if (!(cin >> n >> t)) {
        return 0;
    }

    if (t == 10) {
        if (n == 1) {
            cout << -1 << '\n';
        } else {
            cout << '1' << string(n - 1, '0') << '\n';
        }
        return 0;
    }

    cout << string(n, static_cast<char>('0' + t)) << '\n';
    return 0;
}