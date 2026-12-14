#include <iostream>
#include <algorithm>

using namespace std;

void solve() {
    long long c, m, x;
    cin >> c >> m >> x;
    
    long long ans = min({c, m, (c + m + x) / 3});
    cout << ans << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int q;
    cin >> q;
    while (q--) {
        solve();
    }
    
    return 0;
}